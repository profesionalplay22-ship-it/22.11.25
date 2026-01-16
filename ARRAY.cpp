#pragma once

#include <iostream>

class Array {

    int* m_data;
    int m_capacity; // allocated memory
    int m_length; // elements count

    void copy(int* data, int lenght)
    {
        for (int i = 0; i < lenght; i++)
            m_data[i] = data[i];
    }
public:
    Array() : Array(10) {}

    Array(int size) : m_data(nullptr), m_capacity(0), m_length(0) {
        if (size > 0)
        {
            m_capacity = size;
            m_data = new int[size] {};
        }
    }

    Array(const Array& other) : Array(other.m_capacity) {
        copy(other.m_data, other.m_length);
    }

    Array& operator=(const Array& other)
    {
        if (this == &other) return *this;

        delete[] m_data;
        m_capacity = other.m_capacity;
        m_length = other.m_length;
        m_data = new int[m_capacity];

        copy(other.m_data, other.m_length);

        return *this;
    }

    ~Array() {
        delete[] m_data;
    }

    void resize(int newCapacity)
    {
        int* temp = new int[newCapacity];

        m_length = std::min(newCapacity, m_length);

        for (int i = 0; i < m_length; i++) // create function "copy" to remove code duplication
            temp[i] = m_data[i];

        delete[] m_data;
        m_capacity = newCapacity;
        m_data = temp;
    }

    void add(int value)
    {
        if (m_length >= m_capacity) resize(m_capacity * 2);

        // size = 5, index of last = size - 1 = 4
        m_data[m_length++] = value;
    }

    void remove(int value)
    {
        int indx = -1;
        for (int i = 0; i < m_length; ++i)
        {
            if (m_data[i] == value)
            {
                indx = i;
                break;
            }
        }

        if (indx != -1)
        {
            for (int i = indx; i < m_length - 1; ++i)
            {
                m_data[i] = m_data[i + 1];
            }
            --m_length;
        }
    }

    void fillArray(int value) {
        for (int i = 0; i < m_capacity; i++)
            m_data[i] = value;
        m_length = m_capacity;
    }

    void print() const {
        std::cout << "array: " << std::endl;
        for (int i = 0; i < m_length; i++)
            std::cout << m_data[i] << " ";
        std::cout << std::endl;
    }

    int min() const {
        int minim = m_data[0];
        for (int i = 1; i < m_length; i++)
            if (m_data[i] < minim) minim = m_data[i];
        return minim;
    }

    int max() const {
        int maxim = m_data[0];
        for (int i = 1; i < m_length; i++)
            if (m_data[i] > maxim) maxim = m_data[i];
        return maxim;
    }
};


