#include "buffer.h"

namespace embeddedshell {

Buffer::Buffer() : index_(0) {
    reset();
}
/*******************************************************************************/
void Buffer::reset() {
    index_ = 0;
    for (uint16_t i = 0; i < SIZE_OF_BUFFER; ++i) {
        data_[i] = 0;
    }
}
/*******************************************************************************/
bool Buffer::addData(uint8_t data) {
    if (index_ < SIZE_OF_BUFFER) {
        data_[index_++] = data;
        return true;
    }
    return false;
}
/*******************************************************************************/
bool Buffer::flagDetected(uint8_t flag, uint16_t &index) {
    for (uint16_t i = 0; i < index_; ++i) {
        if (data_[i] == flag) {
            index = i;
            return true;
        }
    }
    return false;
}
/*******************************************************************************/
bool Buffer::getData(uint8_t *data, uint16_t length) {
    if (length > index_ || data == nullptr) {
        return false;
    }
    for (uint16_t i = 0; i < length; ++i) {
        data[i] = data_[i];
    }
    return true;
}

} // namespace embeddedshell
