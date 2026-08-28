#include <cmath> // imports log2 from the std namespace!

class Cache { 
    private : 
    struct metaData { 
        bool valid; 
        bool dirty; 
        uint64_t tag; // this is fixed on a 64-bit machine. 
        std::vector<uint8_t> data; 
    }
    
    std::vector<metaDeta> cache_block; 
    int block_size; 
    int cache_size; 
    
    public:
    Cache(uint64_t data_size, uint64_t cache_size) { 
        this->block_size = block_size; 
        this->cache_size = cache_size; 
    }
}; 