#include main.cpp
#include cache.cpp 
#include <cmath> 

class DirectMapped : public Cache { 
    private: 
    public: 

    DirectMapped() { 
        // what makes direct mapped any different from mother cache? 
    }

     struct tio { 
        uint64_t tag; 
        int index; // what size? address later. 
        int offset; // what size? address later. 
    }

    tio decompose_mem(uint64_t mem_address, int cache_size, int block_size) { 
        int index = cache_size / block_size; 
        int offset = std::log2(block_size); // cast to an int if error
        uint64_t tag = ARCHITECTURE - index - offset; 
        tio tio = tio{tag, index, offset}; 
        return tio;
    }

    """
    CPU Request Methods Below --> 
    """
    nullptr read(uint64_t memory_address) { 
        // implementation ommitted
    }

    nullptr write(uint64_t memory_address) { 
        // implementation ommitted
    }

}