// Reconstructed front-panel key handlers; see reports/pan-keys.json.
#include "can59/abi/PanKeys.hpp"
static_assert(sizeof(void*) == 4);
extern "C" int __android_log_print(int, const char*, const char*, ...);
uint32_t panKeyState_25bc64 = 0u;
uint32_t panKeyState_25bd48 = 0u;
uint32_t panKeyState_25bd58 = 0u;
uint32_t panKeyState_25bd88 = 0u;
uint32_t panKeyState_25bd94 = 0u;
uint32_t panKeyState_25bda0 = 0u;
uint32_t panKeyState_25bda8 = 0u;
uint32_t panKeyState_25bdb4 = 0u;
uint32_t panKeyState_25bdbc = 0u;
uint32_t panKeyState_25bdc4 = 0u;
uint32_t panKeyState_25bdd0 = 0u;
uint32_t panKeyState_25bdd8 = 0u;
uint32_t panKeyState_25bde0 = 0u;
uint32_t panKeyState_25bde4 = 0u;
uint32_t panKeyState_25bdec = 0u;
uint32_t panKeyState_25bdf4 = 0u;
uint32_t panKeyState_25be00 = 0u;
uint32_t panKeyState_25be10 = 0u;
uint32_t panKeyState_25be1c = 0u;
uint32_t panKeyState_25be2c = 0u;
uint32_t panKeyState_25be34 = 0u;
uint32_t panKeyState_25be40 = 0u;
uint32_t panKeyState_25be4c = 0u;
uint32_t panKeyState_25be54 = 0u;
uint32_t panKeyState_25be6c = 0u;
uint32_t panKeyState_25be74 = 0u;
uint32_t panKeyState_25be7c = 0u;
uint32_t panKeyState_25be90 = 0u;
uint32_t panKeyState_25be9c = 0u;
uint32_t panKeyState_25bee8 = 0u;
uint32_t panKeyState_25bf00 = 0u;
uint32_t panKeyState_25bf1c = 0u;
uint32_t panKeyState_25bf20 = 0u;
uint32_t panKeyState_25bf30 = 0u;
uint32_t panKeyState_25bf38 = 0u;
uint32_t panKeyState_25bf44 = 0u;
uint32_t panKeyState_25bf54 = 0u;
uint32_t panKeyState_25bf60 = 0u;
uint32_t panKeyState_25bf80 = 0u;
uint32_t panKeyState_25bfac = 0u;
uint32_t panKeyState_25bfb4 = 0u;
uint32_t panKeyState_25bfbc = 0u;
uint32_t panKeyState_25bfcc = 0u;
uint32_t panKeyState_25bfe8 = 0u;
uint32_t panKeyState_25c030 = 0u;
uint32_t panKeyState_25c070 = 0u;
uint32_t panKeyState_25c0cc = 0u;
uint32_t panKeyState_25c0f8 = 0u;
uint32_t panKeyState_25c130 = 0u;
uint32_t panKeyState_25c13c = 0u;
static constexpr int32_t keyTable_241a48[] = {
    65554, 0, 0, 0, 0, 0, 65588, 0,     65536, 0,     0,     0,     0,     0,     0, 0, 0, 0, 0, 0,
    0,     0, 0, 0, 0, 0, 0,     0,     0,     0,     0,     0,     65537, 65538, 0, 0, 0, 0, 0, 0,
    65603, 0, 0, 0, 0, 0, 0,     65604, 65541, 65607, 65539, 65540, 65589, 65563};
static constexpr int32_t keyTable_241c68[] = {65537, 65538, 65625, 65626};
static constexpr int32_t keyTable_241fe4[] = {65537, 65538, 65578, 65579, 0, 0, 0, 0,
                                              65604, 0,     0,     0,     0, 0, 0, 65603};
static constexpr int32_t keyTable_242314[] = {
    65554, 0, 0, 0, 0, 0, 65588, 0,     65536, 0,     0,     0,     0,     0,     0, 0, 0, 0, 0, 0,
    0,     0, 0, 0, 0, 0, 0,     0,     0,     0,     0,     0,     65537, 65538, 0, 0, 0, 0, 0, 0,
    65603, 0, 0, 0, 0, 0, 0,     65604, 65541, 65607, 65539, 65540, 65589, 65563};
static constexpr int32_t keyTable_242490[] = {65537, 65538, 65604, 65603};
static constexpr int32_t keyTable_242ac4[] = {
    65554, 65603, 65604, 65589, 65564, 65571, 65588, 65557, 65536, 65543, 65544, 65545, 65546,
    65547, 65548, 65580, 65561, 65635, 65574, 65600, 65581, 65577, 65603, 65604, 65599, 65598,
    65636, 65636, 65637, 65637, 65559, 65563, 65563, 65565, 0,     65621, 65601, 65559, 65557,
    65539, 65596, 65577, 65607, 65541, 65623, 65600, 65607, 65539, 65593, 65562, 65558, 65539,
    65540, 65645, 65589, 65539, 65593, 0,     0,     65602, 65560, 65643, 65620, 65563, 65558,
    65564, 65600, 0,     65537, 65538, 65567, 65568, 0,     0,     65588, 65539, 65598, 65599,
    65574, 65574, 65635, 0,     65536, 65581, 65541, 65557, 65625, 65626, 65604, 65603, 65604,
    65603, 65564, 65581, 0,     65568, 65641, 65571, 65644};
static constexpr int32_t keyTable_242c58[] = {
    65556, 65603, 65604, 0,     0,     65571, 0, 65559, 65536, 0,     0,     0,     0,     0,
    0,     65580, 0,     65589, 0,     0,     0, 0,     0,     0,     0,     0,     0,     0,
    0,     0,     0,     65563, 65620, 0,     0, 65621, 0,     0,     0,     65539, 0,     65580,
    65564, 65541, 0,     0,     65607, 65539, 0, 0,     65588, 65539, 65540, 0,     0,     0,
    65593, 0,     65541, 0,     0,     0,     0, 0,     0,     0,     0,     0,     65537, 65538,
    0,     0,     0,     0,     65588, 0,     0, 0,     0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0,     65641};
static constexpr int32_t keyTable_242f30[] = {
    65556, 65603, 65604, 65589, 65564, 65571, 65588, 65557, 65536, 65543, 65544, 65545, 65546,
    65547, 65548, 65580, 65561, 65573, 65574, 65622, 65581, 65577, 0,     0,     65599, 65598,
    0,     0,     0,     0,     65559, 65563, 65564, 65565, 65620, 65621, 65601, 65564, 65572,
    65539, 65623, 65580, 65607, 65541, 65607, 0,     0,     65539, 0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0,     0,     0,     65588};
static constexpr int32_t keyTable_243178[] = {
    65556, 65603, 65604, 0, 0, 65571, 0,     0,     0,     0,     0,     0,     0,     0,     0,
    0,     0,     65635, 0, 0, 0,     65580, 0,     0,     0,     0,     0,     0,     0,     0,
    0,     65563, 65563, 0, 0, 65621, 0,     0,     0,     65539, 0,     0,     65607, 0,     0,
    0,     65607, 0,     0, 0, 65588, 0,     65593, 65589, 65581, 65623, 65563, 0,     0,     0,
    0,     0,     0,     0, 0, 0,     0,     0,     0,     0,     65567, 65568, 65564, 65560, 65588,
    0,     0,     0,     0, 0, 0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    65603, 65604, 0,     0, 0, 0,     0,     0,     0,     65633, 65643};
static constexpr int32_t keyTable_243320[] = {65537, 65538, 0, 0, 0,     0,     0,     0,    0,
                                              0,     0,     0, 0, 0,     0,     0,     0,    0,
                                              65608, 65609, 0, 0, 65598, 65599, 65604, 65603};
static constexpr int32_t keyTable_243414[] = {
    65554, 65603, 65604, 65588, 0,     0,     0, 0,     65536, 65543, 65544, 65545, 65546,
    65547, 65548, 0,     65561, 0,     0,     0, 65581, 65564, 0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     65563, 0,     0,
    65539, 0,     0,     0,     0,     65607, 0, 0,     0,     0,     0,     0,     0,
    0,     65589, 0,     65541, 65600, 0,     0, 0,     0,     0,     65620};
static constexpr int32_t keyTable_243510[] = {
    65554, 65603, 65604, 65589, 65564, 65571, 65588, 65557, 65536, 65543, 65544, 65545, 65546,
    65547, 65548, 65580, 65561, 65635, 65574, 65600, 65581, 65577, 65603, 65604, 65599, 65598,
    65636, 65636, 65637, 65637, 65559, 65563, 65563, 65565, 0,     65621, 65601, 65559, 65557,
    65539, 65596, 65577, 65607, 65541, 65623, 65600, 65607, 65539, 65593, 65562, 65558, 65539,
    65540, 65645, 65589, 65539, 65593, 0,     0,     65602, 65560, 65643, 65620, 65563, 65558,
    65564, 65600, 0,     65537, 65538, 65567, 65568, 0,     0,     65588, 65539, 65598, 65599,
    65574, 65574, 65635, 0,     65536, 65581, 65541, 65557, 65625, 65626, 65604, 65603, 65604,
    65603, 65564, 65581, 0,     65568, 65641, 65571, 65644};
static constexpr int32_t keyTable_2436f4[] = {
    65571, 0, 0, 65536, 0, 0, 0,     0, 0, 0, 0, 0, 0, 0, 0, 0, 65580, 65603, 65604, 65599,
    65598, 0, 0, 0,     0, 0, 65563, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,     65607, 0,     65623,
    0,     0, 0, 0,     0, 0, 0,     0, 0, 0, 0, 0, 0, 0, 0, 0, 0,     0,     0,     0,
    0,     0, 0, 0,     0, 0, 0,     0, 0, 0, 0, 0, 0, 0, 0, 0, 0,     0,     65581};
static constexpr int32_t keyTable_2438c4[] = {
    65554, 65603, 65604, 65589, 0, 65571, 0,     0,     0, 0, 0, 0, 0, 0, 0,     0,    0, 0,
    0,     0,     0,     0,     0, 0,     0,     0,     0, 0, 0, 0, 0, 0, 0,     0,    0, 0,
    0,     0,     0,     65539, 0, 0,     65607, 65588, 0, 0, 0, 0, 0, 0, 0,     0,    0, 0,
    0,     0,     0,     0,     0, 0,     0,     0,     0, 0, 0, 0, 0, 0, 65537, 65538};
static constexpr int32_t keyTable_243ad8[] = {
    65556, 65603, 65604, 0, 0,     65571, 0,     65621, 65536, 65543, 65544, 65545, 65546, 65547,
    65548, 65580, 0,     0, 0,     0,     0,     65580, 65626, 65625, 0,     0,     0,     0,
    0,     0,     0,     0, 0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    0,     65541, 0,     0, 65607, 0,     65593, 0,     0,     0,     0,     0,     65563, 0,
    0,     0,     0,     0, 65560, 0,     0,     0,     0,     0,     0,     0,     0,     0,
    65567, 65568, 0,     0, 65588, 65539, 0,     0,     0,     0,     0,     0,     0,     0,
    0,     0,     0,     0, 0,     0,     0,     0,     0,     0,     0,     0,     65638};
static constexpr int32_t keyTable_243c90[] = {
    65556, 65603, 65604, 0,     0,     65571, 65588, 0,     65536, 0,     0,     0,     0, 0,     0,
    0,     0,     0,     0,     0,     0,     0,     65603, 65604, 65599, 65598, 0,     0, 0,     0,
    0,     65563, 0,     0,     0,     65621, 0,     0,     0,     65539, 0,     65580, 0, 65541, 0,
    0,     65607, 0,     0,     0,     65588, 65539, 65540, 0,     65589, 0,     65593, 0, 0,     0,
    0,     0,     0,     65593, 65621, 65564, 0,     0,     0,     0,     0,     0,     0, 0,     0,
    0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0, 0,     0,
    0,     0,     0,     0,     0,     0,     65635};
static constexpr int32_t keyTable_243e4c[] = {
    65554, 65603, 65604, 0, 0, 65571, 0, 0, 65536, 0, 0,     0,     0, 0, 0,    0,
    0,     0,     0,     0, 0, 0,     0, 0, 0,     0, 0,     0,     0, 0, 0,    65563,
    0,     0,     0,     0, 0, 0,     0, 0, 0,     0, 65607, 65541, 0, 0, 65589};
static constexpr int32_t keyTable_243f90[] = {
    65554, 65603, 65604, 0,     0,     65571, 0, 0,     65536, 0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0,     65603, 65604, 65599, 65598, 0,     0,
    0,     0,     0,     65563, 0,     0,     0, 65621, 0,     0,     0,     65539, 0,     65577,
    0,     0,     0,     0,     65607, 0,     0, 0,     65588, 65539, 65540, 0,     65589, 0,
    65593, 0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0,     65635};
static constexpr int32_t keyTable_244238[] = {
    65554, 65603, 65604, 0,     0,     65571, 0, 0,     65536, 0, 0, 0, 0, 0,    0, 0,
    0,     0,     0,     0,     65581, 65541, 0, 0,     0,     0, 0, 0, 0, 0,    0, 0,
    0,     0,     0,     65621, 0,     0,     0, 65539, 0,     0, 0, 0, 0, 0,    0, 0,
    0,     0,     65588, 65539, 65540, 0,     0, 0,     0,     0, 0, 0, 0, 65563};
static constexpr int32_t keyTable_2443e8[] = {65599, 65598, 65603, 65604, 0,     0,    0,
                                              0,     65541, 65571, 65607, 65588, 65539};
static constexpr int32_t keyTable_2444a0[] = {
    65556, 65599, 65598, 0, 0, 0, 0, 0, 0, 0,     0, 0, 0, 0, 0, 0, 65561, 0, 0,     0,    0, 0,
    0,     0,     0,     0, 0, 0, 0, 0, 0, 65563, 0, 0, 0, 0, 0, 0, 0,     0, 0,     0,    0, 0,
    65567, 0,     0,     0, 0, 0, 0, 0, 0, 0,     0, 0, 0, 0, 0, 0, 0,     0, 65607, 65593};
static constexpr int32_t keyTable_244bb8[] = {
    65556, 0, 0, 0, 0,     0,     0, 0, 0,     0, 0, 0, 0, 0, 0, 65580, 0, 0, 0,
    0,     0, 0, 0, 0,     0,     0, 0, 0,     0, 0, 0, 0, 0, 0, 0,     0, 0, 0,
    0,     0, 0, 0, 65607, 65541, 0, 0, 65607, 0, 0, 0, 0, 0, 0, 0,     0, 0, 65593};
static constexpr int32_t keyTable_244d08[] = {
    65603, 65604, 0, 0, 65571, 0,     0,     65536, 0, 0,     0, 0, 0, 0,     0,    0, 0, 0,
    0,     0,     0, 0, 0,     0,     0,     0,     0, 0,     0, 0, 0, 0,     0,    0, 0, 0,
    0,     0,     0, 0, 0,     65607, 65541, 0,     0, 65607, 0, 0, 0, 0,     0,    0, 0, 0,
    0,     0,     0, 0, 0,     0,     0,     0,     0, 0,     0, 0, 0, 65537, 65538};
static constexpr int32_t keyTable_244ea8[] = {65563, 0, 0, 0, 0, 0, 65607, 0, 65623, 0,    0, 0,
                                              0,     0, 0, 0, 0, 0, 65589, 0, 0,     0,    0, 0,
                                              0,     0, 0, 0, 0, 0, 0,     0, 65537, 65538};
static constexpr int32_t keyTable_244fc8[] = {
    65554, 65598, 65599, 0, 0, 65571, 0, 0, 65536, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65594, 65603,
    65604, 65599, 65598, 0, 0, 0,     0, 0, 65563, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,     65589,
    65607, 0,     0,     0, 0, 0,     0, 0, 0,     0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,     65537,
    65538};
static constexpr int32_t keyTable_245194[] = {
    65554, 65603, 65604, 0,     0, 65571, 0, 0,     65536, 0, 0, 0, 0, 0, 0, 0,    0,
    0,     0,     0,     0,     0, 0,     0, 0,     0,     0, 0, 0, 0, 0, 0, 0,    0,
    0,     65621, 0,     0,     0, 65539, 0, 0,     65607, 0, 0, 0, 0, 0, 0, 0,    65588,
    0,     0,     0,     65589, 0, 0,     0, 0,     0,     0, 0, 0, 0, 0, 0, 0,    0,
    0,     0,     0,     0,     0, 0,     0, 65539, 0,     0, 0, 0, 0, 0, 0, 65563};
static constexpr int32_t keyTable_245384[] = {
    65537, 65538, 65604, 65603, 0,     0,     65621, 65620, 65539, 65540, 65607,
    65563, 0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     65554, 65571, 65567, 65568, 65621, 65559, 65539,
    65543, 65544, 65545, 65546, 65547, 65548, 65577, 65593, 65607, 65580, 65564};
static constexpr int32_t keyTable_2456d0[] = {
    65556, 0,     0,     0,     0,     65571, 0,     0,     0,     65543, 65544, 65545, 65546,
    65547, 65548, 0,     65561, 65574, 0,     0,     0,     65577, 65603, 65604, 65609, 65608,
    65567, 65568, 65560, 65623, 65559, 65563, 65596, 0,     0,     0,     65539, 0,     0,
    65539, 0,     0,     65607, 65541, 0,     0,     0,     0,     65593, 0,     0,     0,
    0,     0,     65589, 0,     65606, 0,     0,     0,     0,     0,     65620, 65536, 65581,
    65564, 65633, 0,     65537, 65538, 0,     0,     0,     0,     65588, 0,     65599, 65598,
    0,     0,     0,     0,     0,     0,     0,     65557, 65608, 65609, 0,     0,     0,
    0,     0,     0,     0,     0,     65610, 65611};
static constexpr int32_t keyTable_2458c8[] = {
    65554, 65603, 65604, 0, 0, 65571, 0,     0,     65536, 0, 0,     0, 0, 0,     0,     0,    0, 0,
    0,     0,     0,     0, 0, 0,     0,     0,     0,     0, 0,     0, 0, 65563, 0,     0,    0, 0,
    0,     0,     0,     0, 0, 0,     65621, 65541, 65623, 0, 65607, 0, 0, 0,     0,     0,    0, 0,
    65589, 0,     0,     0, 0, 0,     0,     0,     0,     0, 0,     0, 0, 0,     65537, 65538};
static constexpr int32_t keyTable_245bcc[] = {
    65556, 65599, 65598, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65561, 0, 0,     0,    0, 0,
    0,     0,     0,     0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,     0, 0,     0,    0, 0,
    65567, 0,     0,     0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,     0, 65607, 65593};
static constexpr int32_t keyTable_245fa4[] = {
    65556, 65603, 65604, 0, 0,     65571, 0, 0, 65536, 0, 0,     0, 0, 0, 0,     0, 0, 0, 0, 0, 0,
    0,     0,     0,     0, 0,     0,     0, 0, 0,     0, 65563, 0, 0, 0, 0,     0, 0, 0, 0, 0, 0,
    65607, 65541, 0,     0, 65607, 65539, 0, 0, 65588, 0, 0,     0, 0, 0, 65593, 0, 0, 0, 0, 0, 0,
    0,     0,     0,     0, 0,     0,     0, 0, 0,     0, 0,     0, 0, 0, 0,     0, 0, 0, 0, 0, 0,
    0,     0,     0,     0, 0,     0,     0, 0, 0,     0, 0,     0, 0, 0, 65620};
static constexpr int32_t keyTable_2461f8[] = {
    65554, 65603, 65604, 65589, 65564, 65571, 65588, 65557, 65536, 65543, 65544, 65545, 65546,
    65547, 65548, 65580, 65561, 65635, 65574, 65600, 65581, 65577, 65603, 65604, 65599, 65598,
    65636, 65636, 65637, 65637, 65559, 65563, 65563, 65565, 0,     65621, 65601, 65559, 65557,
    65539, 65596, 65577, 65607, 65541, 65623, 65600, 65607, 65539, 65593, 65562, 65558, 65539,
    65540, 65645, 65589, 65539, 65593, 0,     0,     65602, 65560, 65643, 65620, 65563, 65558,
    65564, 65600, 0,     65537, 65538, 65567, 65568, 0,     0,     65588, 65539, 65598, 65599,
    65574, 65574, 65635, 0,     65536, 65581, 65541, 65557, 65625, 65626, 65604, 65603, 65604,
    65603, 65564, 65581, 0,     65568, 65641, 65571, 65644};
static constexpr int32_t keyTable_2463a0[] = {
    65554, 65603, 65604, 65589, 65564, 65571, 65588, 65557, 65536, 65543, 65544, 65545, 65546,
    65547, 65548, 65580, 65561, 65635, 65574, 65600, 65581, 65577, 65603, 65604, 65599, 65598,
    65636, 65636, 65637, 65637, 65559, 65563, 65563, 65565, 0,     65621, 65601, 65559, 65557,
    65539, 65596, 65577, 65607, 65541, 65623, 65600, 65607, 65539, 65593, 65562, 65558, 65539,
    65540, 65645, 65589, 65539, 65593, 0,     65541, 65602, 65560, 65643, 65620, 65563, 65558,
    65564, 65600, 0,     65537, 65538, 65567, 65568, 0,     0,     65588, 65539, 65598, 65599,
    65574, 65574, 65635, 0,     65536, 65581, 65541, 65557, 65625, 65626, 65604, 65603, 65604,
    65603, 65564, 65581, 65620, 65568, 65641, 65571, 65644};
static constexpr uint8_t keyTable_242024[] = {1, 1, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1};
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" void dependency_CCan_DealVolKey(void*, int, int, int,
                                           int) __asm__("_ZN4CCan10DealVolKeyEiiii");
extern "C" unsigned int dependency_CCan_CurrenPower(void*) __asm__("_ZN4CCan11CurrenPowerEv");
extern "C" unsigned int dependency_CCan_HandleAC(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned int dependency_GetYw6() __asm__("_Z6GetYw6v");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" unsigned int dependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" unsigned int
dependency_CCanBMW_Mini_IsCarSrcMode(void*) __asm__("_ZN12CCanBMW_Mini12IsCarSrcModeEv");
extern "C" void dependency_CCanCcH2_CarSet(void*, unsigned char, unsigned char,
                                           unsigned char) __asm__("_ZN8CCanCcH26CarSetEhhh");
extern "C" void dependency_CCanCcH2_RevCamSet(void*,
                                              unsigned char) __asm__("_ZN8CCanCcH29RevCamSetEh");
extern "C" void dependency_CCanPsaWc_DealPKey_Ds5_HiVer(
    void*, unsigned char, unsigned char) __asm__("_ZN9CCanPsaWc18DealPKey_Ds5_HiVerEhh");
extern "C" void dependency_CCanPsaWc_DealPKey_Ds5_LoVer(
    void*, unsigned char, unsigned char) __asm__("_ZN9CCanPsaWc18DealPKey_Ds5_LoVerEhh");
extern "C" void dependency_CCanPsaWc_DealPKey_Ds5Ls_HiVer(
    void*, unsigned char, unsigned char) __asm__("_ZN9CCanPsaWc20DealPKey_Ds5Ls_HiVerEhh");
extern "C" void dependency_CCanPsaWc_DealPKey_Ds5Ls_LoVer(
    void*, unsigned char, unsigned char) __asm__("_ZN9CCanPsaWc20DealPKey_Ds5Ls_LoVerEhh");
extern "C" void dependency_CCanPsaWc_DealPKey_Ds4_HiVer(
    void*, unsigned char, unsigned char) __asm__("_ZN9CCanPsaWc18DealPKey_Ds4_HiVerEhh");
extern "C" void dependency_CCanPsaWc_DealPKey_Ds4_LoVer(
    void*, unsigned char, unsigned char) __asm__("_ZN9CCanPsaWc18DealPKey_Ds4_LoVerEhh");
extern "C" void dependency_CCanPsaWc_DealPKey_4008_2014(
    void*, unsigned char, unsigned char) __asm__("_ZN9CCanPsaWc18DealPKey_4008_2014Ehh");
extern "C" void dependency_CCanPsaWc_DealPKey_508_HiVer(
    void*, unsigned char, unsigned char) __asm__("_ZN9CCanPsaWc18DealPKey_508_HiVerEhh");
extern "C" void dependency_CCanPsaWc_DealPKey_508_LoVer(
    void*, unsigned char, unsigned char) __asm__("_ZN9CCanPsaWc18DealPKey_508_LoVerEhh");
extern "C" void
dependency_CCanPsaWc_DealPKey_C4l(void*, unsigned char,
                                  unsigned char) __asm__("_ZN9CCanPsaWc12DealPKey_C4lEhh");
extern "C" void dependency_CCanPsaWc_DealPKey_4008_HiVer(
    void*, unsigned char, unsigned char) __asm__("_ZN9CCanPsaWc19DealPKey_4008_HiVerEhh");
extern "C" void dependency_CCanPsaWc_DealPKey_508_WithAmp(
    void*, unsigned char, unsigned char) __asm__("_ZN9CCanPsaWc20DealPKey_508_WithAmpEhh");
extern "C" void
dependency_CCanPsaWc_DealPKey_TyC5(void*, unsigned char,
                                   unsigned char) __asm__("_ZN9CCanPsaWc13DealPKey_TyC5Ehh");
extern "C" void dependency_CCanPsaWc_DealPKey_407_2006(void*, unsigned char, unsigned char) __asm__(
    "_ZN9CCanPsaWc17DealPKey_407_2006Ehh");
extern "C" void dependency_CCanFordWc_SyncKey(void*, unsigned char, unsigned char,
                                              unsigned char) __asm__("_ZN10CCanFordWc7SyncKeyEhhh");
extern "C" void
dependency_CCanMZD_Rzc_AudioSet(void*, unsigned char,
                                unsigned char) __asm__("_ZN11CCanMZD_Rzc8AudioSetEhh");
extern "C" void
dependency_CCanNissanBy_CarSet2(void*, unsigned char,
                                unsigned char) __asm__("_ZN12CCanNissanBy7CarSet2Ehh");
// 0x128430 CCanTS::DealPanKey
extern "C" void pan_key_CCanTS_DealPanKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 == 1) {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if (0x36 <= v1)
            param1_00 = 0;
        else {
            param1_00 = keyTable_241a48[v1];
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x12cc0c CCanTrumpchi::DealPanKey
extern "C" void pan_key_CCanTrumpchi_DealPanKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] bool v3;

    v1 = param1 - 0x10;
    if (v1 <= 3) {
        param1_00 = keyTable_241c68[(uint32_t)v1];
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param2 != 1)
        return;
    v3 = dependency_Can_GetUIMode() != 1;
    switch (param1) {
    case 1:
        param1_00 = 0x10014;
        break;
    case 2:
        param1_00 = 0x10019;
        break;
    case 3:
        param1_00 = 0x10047;
        break;
    case 4:
        param1_00 = 0x10005;
        break;
    case 5:
        param1_00 = 0x10034;
        break;
    case 6:
        param1_00 = 0x10043;
        break;
    case 7:
        param1_00 = 0x10044;
        break;
    case 8:
        param1_00 = 0x10035;
        break;
    case 9:
        param1_00 = 0x10000;
        break;
    case 10:
        param1_00 = 0x1001b;
        break;
    case 0xb:
        param1_00 = 0x10029;
        break;
    case 0xc:
        param1_00 = 0x10023;
        break;
    case 0xd:
    case 0x29:
        param1_00 = 0x10003;
        break;
    case 0xe:
    case 0x2a:
        param1_00 = 0x10054;
        break;
    case 0x21:
        v2 = 0x10007;
        param1_00 = 0x10023;
        goto label_12ccc4;
    case 0x22:
        param1_00 = 0x10008;
        goto label_12ccb8;
    case 0x23:
        param1_00 = 0x10009;
        goto label_12ccb8;
    case 0x24:
        param1_00 = 0x1000a;
        goto label_12ccb8;
    case 0x25:
        param1_00 = 0x1000b;
    label_12ccb8:
        if (v3)
            param1_00 = 0;
        break;
    case 0x26:
        v2 = 0x1000c;
        param1_00 = 0x10042;
    label_12ccc4:
        if (!v3)
            param1_00 = v2;
        break;
    case 0x27:
        param1_00 = 0x1002d;
        break;
    case 0x28:
        param1_00 = 0x10040;
        break;
    case 0x2b:
        param1_00 = 0x10046;
        break;
    case 0x2c:
        param1_00 = 0x10060;
        break;
    case 0x2d:
        param1_00 = 0x10042;
        break;
    case 0x2e:
        param1_00 = 0x10041;
        break;
    case 0x2f:
        dependency_Can_TurnToMode(0x13);
        param1_00 = 0;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    default:
        param1_00 = 0;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x13c9fc CCanHM_M5::DealPanKey
extern "C" void pan_key_CCanHM_M5_DealPanKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint8_t)(param1 - 0x21);
    if ((0x10 <= v1) || (param1_00 = keyTable_241fe4[v1], !keyTable_242024[v1])) {
        if (param2 != 1)
            return;
        switch (param1) {
        case 1:
            param1_00 = 0x10014;
            break;
        case 2:
            param1_00 = 0x10043;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10035;
            break;
        case 5:
            param1_00 = 0x1001c;
            break;
        case 6:
            param1_00 = 0x10023;
            break;
        case 7:
            param1_00 = 0x10034;
            break;
        case 8:
            param1_00 = 0x10015;
            break;
        case 9:
            param1_00 = 0x10000;
            break;
        case 10:
            param1_00 = 0x10007;
            break;
        case 0xb:
            param1_00 = 0x10008;
            break;
        case 0xc:
            param1_00 = 0x10009;
            break;
        case 0xd:
            param1_00 = 0x1000a;
            break;
        case 0xe:
            param1_00 = 0x1000b;
            break;
        case 0xf:
            param1_00 = 0x1000c;
            break;
        case 0x10:
            param1_00 = 0x1000d;
            break;
        case 0x11:
            param1_00 = 0x1000e;
            break;
        case 0x12:
            param1_00 = 0x1000f;
            break;
        case 0x13:
            param1_00 = 0x10006;
            break;
        case 0x14:
        case 0x37:
            param1_00 = 0x1001b;
            break;
        case 0x15:
            param1_00 = 0x10019;
            break;
        case 0x16:
            param1_00 = 0x10025;
            break;
        case 0x17:
            param1_00 = 0x10026;
            break;
        case 0x18:
            param1_00 = 0x10027;
            break;
        case 0x19:
            param1_00 = 0x10028;
            break;
        case 0x20:
            param1_00 = 0x10029;
            break;
        case 0x25:
            param1_00 = 0x1002c;
            break;
        case 0x26:
            param1_00 = 0x10048;
            break;
        case 0x27:
            param1_00 = 0x10049;
            break;
        case 0x28:
            param1_00 = 0x10017;
            break;
        case 0x31:
            param1_00 = 0x10005;
            break;
        case 0x32:
            param1_00 = 0x10003;
            break;
        case 0x33:
            param1_00 = 0x10004;
            break;
        case 0x34:
            param1_00 = 0x10040;
            break;
        case 0x35:
            param1_00 = 0x1002d;
            break;
        case 0x36:
            param1_00 = 0x10047;
        }
    } else if (!param2)
        return;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1448ac CCanBMW_Mini::DealPanKey
extern "C" void pan_key_CCanBMW_Mini_DealPanKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;

    v1 = param1;
    dependency_CCanBMW_Mini_IsCarSrcMode(self);
    dependency_CCan_GetBtInfo(self);
    dependency_Can_GetUIMode();
    if (v1 != 0xc) {
        if (0xd <= v1) {
            if (0x19 <= v1) {
                if (v1 != 0x81) {
                    if ((v1 == 0x82) && (param2 == 1)) {
                        param1_00 = 0x10002;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                } else if (param2 == 1) {
                    param1_00 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            } else if (0x11 <= v1) {
                if (param2 == 1) {
                    param1_00 = v1 + 0xfff6;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            } else if ((v1 == 0xd) && (param2 == 1)) {
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else if (v1 != 4) {
            if (5 <= v1) {
                if (v1 != 5) {
                    if ((v1 == 8) && (param2 == 1)) {
                        param1_00 = 0x10019;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                } else if (param2 == 1) {
                    param1_00 = 0x10034;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            } else if (v1 == 1) {
                if (param2 == 1) {
                    ((char*)self)[0x1571] = 1;
                    return;
                }
                if (param2 != 2) {
                    if (!param2) {
                        if ((uint8_t)(((char*)self)[0x1571] - 1U) <= 3)
                            dependency_CCan_HandleKeyDirect(self, 0x10039);
                        ((char*)self)[0x1571] = 0;
                        return;
                    }
                } else {
                    v2 = ((char*)self)[0x1571] + '\x01';
                    ((char*)self)[0x1571] = v2;
                    if (v2 == '\x05') {
                        param1_00 = 0x1001b;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                }
            }
        } else if (param2 == 1) {
            param1_00 = 0x10005;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else if (param2 == 1) {
        param1_00 = 0x10043;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x145bb8 CCanDfFg580::DealPanKey
extern "C" void pan_key_CCanDfFg580_DealPanKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = *param1;
    if (v1 == 0x24) {
        param1_00 = 0x10055;
        goto label_145c14;
    }
    if (0x25 <= v1) {
        if (v1 == 0x33) {
            param1_00 = 0x10034;
            goto label_145c14;
        }
        if (0x34 <= v1) {
            if (v1 == 0x5d) {
                param1_00 = 0x10039;
                goto label_145c14;
            }
            if (v1 == 0x5e) {
                param1_00 = 0x1002d;
                goto label_145c14;
            }
        } else if (v1 == 0x2b) {
            param1_00 = 0x10047;
            goto label_145c14;
        }
    } else {
        if (v1 == 3) {
            param1_00 = 0x10044;
            goto label_145c14;
        }
        if (4 <= v1) {
            if (v1 == 9) {
                param1_00 = 0x10000;
                goto label_145c14;
            }
            if (v1 == 0x10) {
                param1_00 = 0x1002c;
                goto label_145c14;
            }
        } else if (v1 == 2) {
            param1_00 = 0x10043;
            goto label_145c14;
        }
    }
    param1_00 = 0;
label_145c14:
    v2 = param1[1];
    if (((panKeyState_25bc64 != v2) && (panKeyState_25bc64 = v2, param1_00)) && (v2 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x147a7c CCanB50_2016::DealPanKey
extern "C" void pan_key_CCanB50_2016_DealPanKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    switch (param1) {
    case 2:
        param1_00 = 0x10001;
        if (!param2)
            return;
        break;
    case 3:
        param1_00 = 0x10002;
        if (!param2)
            return;
        break;
    default:
        if (param2 != 1)
            return;
        switch (param1) {
        case 1:
            param1_00 = 0x10012;
            break;
        default:
            return;
        case 4:
            param1_00 = 0x10000;
            break;
        case 5:
            param1_00 = 0x1002d;
            break;
        case 6:
            param1_00 = 0x10043;
            break;
        case 7:
            param1_00 = 0x10044;
            break;
        case 8:
        case 0x19:
            param1_00 = 0x1001c;
            break;
        case 0xb:
            param1_00 = 0x10007;
            break;
        case 0xc:
            param1_00 = 0x10008;
            break;
        case 0xd:
            param1_00 = 0x10009;
            break;
        case 0xe:
            param1_00 = 0x1000a;
            break;
        case 0xf:
            param1_00 = 0x1000b;
            break;
        case 0x10:
            param1_00 = 0x1000c;
            break;
        case 0x11:
            param1_00 = 0x1003f;
            break;
        case 0x12:
            param1_00 = 0x1003e;
            break;
        case 0x13:
            param1_00 = 0x10034;
            break;
        case 0x14:
        case 0x22:
            param1_00 = 0x10057;
            break;
        case 0x15:
            param1_00 = 0x10042;
            break;
        case 0x16:
            param1_00 = 0x10041;
            break;
        case 0x17:
        case 0x21:
            param1_00 = 0x1001b;
            break;
        case 0x18:
            param1_00 = 0x10005;
            break;
        case 0x1a:
            param1_00 = (dependency_CCan_GetCanSubType(self) != 1) ? 0x10003 : 0x10039;
            break;
        case 0x1b:
            param1_00 = 0x10040;
            break;
        case 0x1c:
            param1_00 = 0x10039;
            break;
        case 0x1d:
            param1_00 = 0x10003;
            break;
        case 0x1e:
            param1_00 = 0x10004;
            break;
        case 0x1f:
            param1_00 = 0x10023;
            break;
        case 0x20:
            param1_00 = 0x10047;
        }
        break;
    case 9:
        param1_00 = 0x10048;
        if (!param2)
            return;
        break;
    case 10:
        param1_00 = 0x10049;
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x14c934 CCanCcH2::DealPanKey
extern "C" void pan_key_CCanCcH2_DealPanKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char v1;
    [[maybe_unused]] int32_t v2;

    if (dependency_CCan_GetCanSubType(self) == 3) {
        if (param1 == 9) {
            if (param2 == 1) {
                ((char*)self)[0xffd] = 1;
                return;
            }
            if (param2 == 2) {
                if (((char*)self)[0xffd] != '\xff')
                    ((char*)self)[0xffd] = ((char*)self)[0xffd] + '\x01';
                if (0xef < (uint8_t)(((char*)self)[0xffd] - 0xfU))
                    return;
                ((char*)self)[0xffd] = 0xff;
                v2 = 0x10012;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
        }
        if (!param2) {
            v1 = ((char*)self)[0xffd];
            ((char*)self)[0xffd] = 0;
            if (0xd < (uint8_t)(v1 - 1U))
                return;
            v2 = (dependency_CCan_CurrenPower(self) != 3) ? 0x10000 : 0x1005d;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
    }
    if (param2 != 1)
        return;
    if (param1 == 0x34) {
        v2 = 0x10004;
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    if (param1 <= 0x34) {
        if (param1 == 0x22) {
            v2 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (0x23 <= param1) {
            if (param1 == 0x31) {
                v2 = 0x10005;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (0x32 <= param1) {
                if (param1 == 0x32) {
                    v2 = 0x10047;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (param1 == 0x33) {
                    v2 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
            } else {
                if (param1 == 0x29) {
                    v2 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (param1 == 0x30) {
                    v2 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
            }
        } else {
            if (param1 == 7) {
                v2 = 0x10058;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (8 <= param1) {
                if (param1 == 9) {
                    v2 = 0x10000;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (param1 == 0x21) {
                    v2 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
            } else if (param1 == 1) {
                v2 = 0x10012;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
        }
        goto label_14cae6;
    }
    if (param1 != 0x3c) {
        if (0x3c < param1) {
            if (param1 != 0x42) {
                if (0x43 <= param1) {
                    if (param1 != 0x43) {
                        if (param1 != 0x44)
                            goto label_14cae6;
                        v2 = 0x1002c;
                    } else {
                        v2 = 0x10044;
                    }
                } else if (param1 != 0x40) {
                    if (param1 != 0x41)
                        goto label_14cae6;
                    v2 = 0x1003e;
                } else {
                    v2 = 0x1003f;
                }
            } else {
                v2 = 0x10043;
            }
            dependency_CCan_HandleKeyDirect(self, v2);
            v2 = 0;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (param1 != 0x39) {
            if (0x39 < param1) {
                if (param1 != 0x3a) {
                    if (param1 != 0x3b)
                        goto label_14cae6;
                    v2 = 0x10041;
                } else {
                    v2 = 0x10023;
                }
                dependency_CCan_HandleKeyDirect(self, v2);
                v2 = 0;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (param1 == 0x35) {
                v2 = 0x10035;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (param1 == 0x36) {
                if (dependency_GetYw6() != 1) {
                    if (dependency_GetYw6() != 2) {
                        v2 = 0x1001b;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    dependency_CCanCcH2_CarSet(self, 0x1a, 1, 0);
                    dependency_Sleep(10);
                    dependency_CCanCcH2_CarSet(self, 0x1a, 0, 0);
                } else {
                    if (!dependency_Can_IsCamMode()) {
                        dependency_CCanCcH2_RevCamSet(self, 1);
                        v2 = 0;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    dependency_CCanCcH2_RevCamSet(self, 0);
                }
            }
        } else {
            dependency_CCan_HandleAC(self);
        }
    } else {
        v2 = 0x1001c;
        dependency_CCan_HandleKeyDirect(self, v2);
    }
label_14cae6:
    v2 = 0;
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x151a4c CCanKaiYi3X::DealPanKey
extern "C" void pan_key_CCanKaiYi3X_DealPanKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 == 1) {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if (0x36 <= v1)
            param1_00 = 0;
        else {
            param1_00 = keyTable_242314[v1];
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1533ec CCanBlsu::DealPanKey
extern "C" void pan_key_CCanBlsu_DealPanKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] bool v3;

    v1 = param1 - 0x10;
    if (v1 <= 3) {
        param1_00 = keyTable_242490[(uint32_t)v1];
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param2 != 1)
        return;
    v3 = dependency_Can_GetUIMode() != 1;
    switch (param1) {
    case 1:
        param1_00 = 0x10014;
        break;
    case 2:
        param1_00 = 0x10019;
        break;
    case 3:
        param1_00 = 0x10047;
        break;
    case 4:
        param1_00 = 0x10005;
        break;
    case 5:
        param1_00 = 0x10034;
        break;
    case 6:
        param1_00 = 0x10043;
        break;
    case 7:
        param1_00 = 0x10044;
        break;
    case 8:
        param1_00 = 0x10035;
        break;
    case 9:
        param1_00 = 0x10000;
        break;
    case 10:
        param1_00 = 0x1001b;
        break;
    case 0xb:
    case 0x29:
        param1_00 = 0x1002c;
        break;
    default:
        param1_00 = 0;
        break;
    case 0x21:
        v2 = 0x10007;
        param1_00 = 0x10023;
        goto label_1534a2;
    case 0x22:
        param1_00 = 0x10008;
        goto label_153496;
    case 0x23:
        param1_00 = 0x10009;
        goto label_153496;
    case 0x24:
        param1_00 = 0x1000a;
        goto label_153496;
    case 0x25:
        param1_00 = 0x1000b;
    label_153496:
        if (v3)
            param1_00 = 0;
        break;
    case 0x26:
        v2 = 0x1000c;
        param1_00 = 0x10042;
    label_1534a2:
        if (!v3)
            param1_00 = v2;
        break;
    case 0x27:
        param1_00 = 0x1002d;
        break;
    case 0x28:
        param1_00 = 0x10040;
        break;
    case 0x2a:
    case 0x2c:
        param1_00 = 0x10003;
        break;
    case 0x2b:
        param1_00 = 0x10054;
        break;
    case 0x2d:
        param1_00 = 0x10004;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x154680 CCanBlsuM3::DealPanKey
extern "C" void pan_key_CCanBlsuM3_DealPanKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x10000;
        break;
    case 6:
        param1_00 = 0x1002c;
        break;
    case 7:
        param1_00 = 0x10047;
        break;
    case 8:
        param1_00 = 0x10005;
        break;
    case 9:
        param1_00 = 0x10034;
        break;
    case 10:
        param1_00 = 0x10055;
        break;
    case 0xb:
        param1_00 = 0x10003;
        break;
    case 0xc:
        param1_00 = 0x10004;
        break;
    case 0xd:
        param1_00 = 0x10023;
        break;
    case 0xe:
        param1_00 = 0x10012;
        break;
    case 0xf:
        param1_00 = 0x1001c;
        break;
    case 0x10:
        param1_00 = 0x10054;
        break;
    case 0x11:
        param1_00 = 0x1001b;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x163eec CCanToyotaRzc::DealPanKey
extern "C" void pan_key_CCanToyotaRzc_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    switch (param1) {
    case 0x81:
        param1_00 = 0x10001;
        if (!param2)
            return;
        break;
    case 0x82:
        param1_00 = 0x10002;
        if (!param2)
            return;
        break;
    default:
        if (param2 != 1)
            return;
        if (param1 != 0x16) {
            if (param1 != 0x87)
                return;
            param1_00 = 0x10014;
        } else {
            param1_00 = 0x1002c;
        }
        break;
    case 0x85:
        param1_00 = 0x10059;
        if (!param2)
            return;
        break;
    case 0x86:
        param1_00 = 0x1005a;
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x16a500 CCanBmwWithCD::DealPanKey
extern "C" void pan_key_CCanBmwWithCD_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    if (param1 == 0x12) {
        param1_00 = 0x10048;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x13 <= param1) {
        if (param1 == 0x3a) {
            param1_00 = 0x10010;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x3a < param1) {
            if (param1 == 0x84) {
                param1_00 = 0x10059;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 <= 0x84) {
                if (param1 != 0x3b) {
                    if (param1 != 0x83)
                        return;
                    param1_00 = 0x1005a;
                } else {
                    param1_00 = 0x10011;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 != 0x90) {
                if (param1 != 0x91)
                    return;
                param1_00 = 0x10004;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        label_16a5c0:
            dependency_CCan_GetBtInfo(self);
            if (((uint8_t*)self)[0xbd0] < 2)
                return;
            param1_00 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 == 0x21) {
            param1_00 = 0x10047;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x21 < param1) {
            if (param1 != 0x22) {
                if (param1 != 0x31)
                    return;
                param1_00 = 0x10029;
            } else {
                param1_00 = 0x10023;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 != 0x13) {
            if (param1 != 0x14)
                return;
            param1_00 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10043;
    } else {
        if (param1 == 7) {
            param1_00 = 0x10005;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (8 <= param1) {
            if (param1 != 0xb) {
                if (0xb < param1) {
                    if (param1 != 0xe) {
                        if (param1 != 0x11)
                            return;
                        param1_00 = 0x10049;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    goto label_16a5c0;
                }
                if (param1 == 8) {
                    param1_00 = 0x1001b;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param1 != 9)
                    return;
                param1_00 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else {
            if (param1 == 2) {
                param1_00 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 <= 2) {
                if (param1 != 1)
                    return;
                param1_00 = 0x10014;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 == 3) {
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 != 5)
                return;
        }
        param1_00 = 0x10055;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x16f568 CCanVwWc::DealPanKey
extern "C" void pan_key_CCanVwWc_DealPanKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x62)
        param1_00 = keyTable_242ac4[v1];
    v1 = param1[1];
    if (((panKeyState_25bd48 != v1) && (panKeyState_25bd48 = v1, param1_00)) && (v1 == 1)) {
        if (param1_00 == 0x10069) {
            dependency_CCan_HandleAC(self);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x16fd00 CCanToyotaWc::DealPanKey
extern "C" void pan_key_CCanToyotaWc_DealPanKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = param1;
    param1_00 = 0;
    v2 = v1 - 1 & 0xff;
    if (v2 <= 0x60)
        param1_00 = keyTable_242c58[v2];
    if (panKeyState_25bd58 == v1)
        return;
    if (!param1_00 || param2 != 1) {
        panKeyState_25bd58 = v1;
        return;
    }
    panKeyState_25bd58 = v1;
    if (param1_00 != 0x10069) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_HandleAC(self);
    return;
}
// 0x17475a CCanPsaWc::DealPanKey
extern "C" void pan_key_CCanPsaWc_DealPanKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] signed char param2) {
    switch (dependency_CCan_GetCanSubType(self)) {
    case 2:
        dependency_CCanPsaWc_DealPKey_C4l(self, param1, param2);
        return;
    default:
        return;
    case 8:
        dependency_CCanPsaWc_DealPKey_508_LoVer(self, param1, param2);
        return;
    case 9:
        dependency_CCanPsaWc_DealPKey_508_HiVer(self, param1, param2);
        return;
    case 0xb:
        dependency_CCanPsaWc_DealPKey_Ds5_LoVer(self, param1, param2);
        return;
    case 0xc:
        dependency_CCanPsaWc_DealPKey_Ds5_HiVer(self, param1, param2);
        return;
    case 0xd:
    case 0x18:
        dependency_CCanPsaWc_DealPKey_Ds5Ls_LoVer(self, param1, param2);
        return;
    case 0xe:
    case 0x19:
        dependency_CCanPsaWc_DealPKey_Ds5Ls_HiVer(self, param1, param2);
        return;
    case 0x10:
        dependency_CCanPsaWc_DealPKey_Ds4_LoVer(self, param1, param2);
        return;
    case 0x11:
        dependency_CCanPsaWc_DealPKey_Ds4_HiVer(self, param1, param2);
        return;
    case 0x12:
        dependency_CCanPsaWc_DealPKey_4008_2014(self, param1, param2);
        return;
    case 0x16:
        dependency_CCanPsaWc_DealPKey_4008_HiVer(self, param1, param2);
        return;
    case 0x17:
        dependency_CCanPsaWc_DealPKey_508_WithAmp(self, param1, param2);
        return;
    case 0x1d:
        dependency_CCanPsaWc_DealPKey_TyC5(self, param1, param2);
        return;
    case 0x1f:
        dependency_CCanPsaWc_DealPKey_407_2006(self, param1, param2);
        return;
    }
}
// 0x1788bc CCanGmWc::DealPanKey
extern "C" void pan_key_CCanGmWc_DealPanKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    param1 -= 1;
    if (0x4b <= param1)
        param1_00 = 0;
    else {
        param1_00 = keyTable_242f30[(uint32_t)param1];
    }
    if (panKeyState_25bd88 != v1) {
        if (param1_00 && v1 == 1) {
            panKeyState_25bd88 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        panKeyState_25bd88 = v1;
        return;
    }
    return;
}
// 0x17a6d4 CCanHyundaiWc::DealPanKey
extern "C" void pan_key_CCanHyundaiWc_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 100)
        param1_00 = keyTable_243178[v1];
    v1 = param1[1];
    if (((panKeyState_25bd94 != v1) && (panKeyState_25bd94 = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x17b48c CCanCCWc::DealPanKey
extern "C" void pan_key_CCanCCWc_DealPanKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = *param1;
    if (v1 == 0x25) {
        param1_00 = 0x10041;
        goto label_17b4c8;
    }
    if (0x26 <= v1) {
        if (v1 == 0x41) {
            param1_00 = 0x1001b;
            goto label_17b4c8;
        }
        if (v1 == 0x42) {
            param1_00 = 0x1001c;
            goto label_17b4c8;
        }
        if (v1 == 0x40) {
            param1_00 = 0x10005;
            goto label_17b4c8;
        }
    } else {
        if (v1 == 6) {
            param1_00 = 0x10023;
            goto label_17b4c8;
        }
        if (v1 == 9) {
            param1_00 = 0x10000;
            goto label_17b4c8;
        }
    }
    param1_00 = 0;
label_17b4c8:
    v2 = param1[1];
    if (((panKeyState_25bda0 != v2) && (panKeyState_25bda0 = v2, param1_00)) && (v2 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x17c49c CCanHondaWc::DealPanKey
extern "C" void pan_key_CCanHondaWc_DealPanKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    param1 += 0xbb;
    if (0x1a <= param1)
        param1_00 = 0;
    else {
        param1_00 = keyTable_243320[(uint32_t)param1];
    }
    if (panKeyState_25bda8 != v1) {
        if (param1_00 && v1 == 1) {
            panKeyState_25bda8 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        panKeyState_25bda8 = v1;
        return;
    }
    return;
}
// 0x17efa4 CCanFordWc::DealPanKey
extern "C" void pan_key_CCanFordWc_DealPanKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint8_t param2_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] bool v3;

    v2 = param2;
    v1 = dependency_Can_GetUIMode();
    if (panKeyState_25bdb4 == v2)
        return;
    if (v2 != 1) {
        panKeyState_25bdb4 = v2;
        return;
    }
    v3 = v1 == 0xd;
    panKeyState_25bdb4 = v2;
    switch (param1) {
    case 1:
        param1_01 = 0x10014;
        break;
    case 2:
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 10;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        param1_01 = 0x1003f;
        dependency_CCan_HandleKeyDirect(self, param1_01);
        return;
    case 3:
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0xb;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        param1_01 = 0x1003e;
        dependency_CCan_HandleKeyDirect(self, param1_01);
        return;
    default:
        return;
    case 5:
        param1_01 = 0x1001c;
        break;
    case 6:
        param1_01 = 0x10023;
        break;
    case 9:
        param1_01 = 0x10000;
        break;
    case 10:
        param1_01 = 0x10007;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x15;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0xb:
        param1_01 = 0x10008;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x16;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0xc:
        param1_01 = 0x10009;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x17;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0xd:
        param1_01 = 0x1000a;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x18;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0xe:
        param1_01 = 0x1000b;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x19;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0xf:
        param1_01 = 0x1000c;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x1a;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x10:
        goto label_17f26a;
    case 0x11:
        param1_01 = 0x10019;
        break;
    case 0x12:
        param1_01 = 0x1001b;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x13;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x13:
        param1_01 = 0x10026;
        break;
    case 0x17:
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0xc;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        param1_01 = 0x1003f;
        break;
    case 0x18:
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0xd;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        param1_01 = 0x1003e;
        break;
    case 0x19:
        param1_01 = 0x10043;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0xe;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x1a:
        param1_01 = 0x10044;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0xf;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x1f:
        param1_01 = 0x10017;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x11;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x24:
        param1_01 = 0x10055;
        break;
    case 0x28:
        param1_01 = 0x10003;
        if (v3) {
            param2_00 = 2;
            param1_00 = (uint8_t)((unsigned int*)self)[0x3c9];
            param1 = (((int32_t*)self)[0x5ba]) ? 0x1f : 0x1e;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x2a:
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x10;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        param1_01 = 0x1002c;
        dependency_CCan_HandleKeyDirect(self, param1_01);
        return;
    case 0x2c:
        param1_01 = 0x10005;
        break;
    case 0x2d:
        param1_01 = 0x10034;
        break;
    case 0x2e:
        param1_01 = 0x1001a;
        break;
    case 0x30:
        param1_01 = 0x1000d;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x1b;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x31:
        param1_01 = 0x1000e;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x1c;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x32:
        param1_01 = 0x1000f;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x1d;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x33:
        param1_01 = 0x33;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x14;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x34:
        param1_01 = 0x10010;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x20;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x35:
        param1_01 = 0x10011;
        if (v3) {
            param1_00 = ((uint8_t*)self)[0xf24];
            param2_00 = 2;
            param1 = 0x21;
            dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
            return;
        }
        break;
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
        if (!v3)
            return;
        param1_00 = ((uint8_t*)self)[0xf24];
        param2_00 = 1;
        param1 -= 0x35;
        dependency_CCanFordWc_SyncKey(self, param1_00, param2_00, param1);
        return;
    case 0x3a:
        param1_01 = 0x10015;
        break;
    case 0x3b:
        param1_01 = 0x10057;
        break;
    case 0x3c:
        param1_01 = 0x10048;
        break;
    case 0x3d:
        param1_01 = 0x10049;
        break;
    case 0x3e:
        param1_01 = 0x1002d;
        break;
    case 0x3f:
        param1_01 = 0x10047;
        break;
    case 0x40:
        param1_01 = 0x10039;
    }
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
label_17f26a:
    param1_01 = 0x1002c;
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
}
// 0x17f78c CCanBJ20Wc::DealPanKey
extern "C" void pan_key_CCanBJ20Wc_DealPanKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = (*param1 != 1) ? 0 : 0x10012;
    v1 = param1[1];
    if (((panKeyState_25bdbc != v1) && (panKeyState_25bdbc = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x17fd08 CCanDFWc::DealPanKey
extern "C" void pan_key_CCanDFWc_DealPanKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    int translated = 0;
    switch (param1) {
    case 0x1:
        translated = 0x10014;
        break;
    case 0x2:
        translated = 0x10043;
        break;
    case 0x3:
        translated = 0x10044;
        break;
    case 0x9:
        translated = 0x10000;
        break;
    case 0x33:
        translated = 0x10034;
        break;
    case 0x45:
        translated = 0x10001;
        break;
    case 0x46:
        translated = 0x10002;
        break;
    default:
        break;
    }
    if (panKeyState_25bdc4 == param2)
        return;
    panKeyState_25bdc4 = param2;
    if (!translated || param2 != 1)
        return;
    dependency_CCan_HandleKeyDirect(self, translated);
}
// 0x18045c CCanChanACs75Wc::DealPanKey
extern "C" void pan_key_CCanChanACs75Wc_DealPanKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    int translated = 0;
    switch (param1) {
    case 0x1:
        translated = 0x10014;
        break;
    case 0x9:
        translated = 0x10000;
        break;
    case 0x2b:
        translated = 0x10047;
        break;
    case 0x2d:
        translated = 0x10057;
        break;
    case 0x45:
        translated = 0x10001;
        break;
    case 0x46:
        translated = 0x10002;
        break;
    default:
        break;
    }
    if (panKeyState_25bdd0 == param2)
        return;
    panKeyState_25bdd0 = param2;
    if (!translated || param2 != 1)
        return;
    dependency_CCan_HandleKeyDirect(self, translated);
}
// 0x180cc8 CCanTrumpchiWc::DealPanKey
extern "C" void pan_key_CCanTrumpchiWc_DealPanKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    param1 -= 1;
    if (0x3f <= param1)
        param1_00 = 0;
    else {
        param1_00 = keyTable_243414[(uint32_t)param1];
    }
    if (panKeyState_25bdd8 != v1) {
        if (param1_00 && v1 == 1) {
            panKeyState_25bdd8 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        panKeyState_25bdd8 = v1;
        return;
    }
    return;
}
// 0x1817e0 CCanChryslerWc::DealPanKey
extern "C" void pan_key_CCanChryslerWc_DealPanKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    int translated = 0;
    switch (param1) {
    case 0x1:
        translated = 0x10012;
        break;
    case 0x6:
        translated = 0x10023;
        break;
    case 0x9:
        translated = 0x10000;
        break;
    case 0x31:
        translated = 0x10039;
        break;
    case 0x32:
        translated = 0x10005;
        break;
    default:
        break;
    }
    if (panKeyState_25bde0 == param2)
        return;
    panKeyState_25bde0 = param2;
    if (!translated || param2 != 1)
        return;
    dependency_CCan_HandleKeyDirect(self, translated);
}
// 0x182958 CCanBmwX1Wc::DealPanKey
extern "C" void pan_key_CCanBmwX1Wc_DealPanKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x62)
        param1_00 = keyTable_243510[v1];
    v1 = param1[1];
    if (((panKeyState_25bde4 != v1) && (panKeyState_25bde4 = v1, param1_00)) && (v1 == 1)) {
        if (param1_00 == 0x10069) {
            dependency_CCan_HandleAC(self);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x183368 CCanMzdWc::DealPanKey
extern "C" void pan_key_CCanMzdWc_DealPanKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    param1 -= 6;
    if (0x4f <= param1)
        param1_00 = 0;
    else {
        param1_00 = keyTable_2436f4[(uint32_t)param1];
    }
    if (panKeyState_25bdec != v1) {
        if (param1_00 && v1 == 1) {
            panKeyState_25bdec = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        panKeyState_25bdec = v1;
        return;
    }
    return;
}
// 0x1844f0 CCanBenzWc::DealPanKey
extern "C" void pan_key_CCanBenzWc_DealPanKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x45)
        param1_00 = keyTable_2438c4[v1];
    v1 = param1[1];
    if (((panKeyState_25bdf4 != v1) && (panKeyState_25bdf4 = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x184df8 CCanVenuciaWc::DealPanKey
extern "C" void pan_key_CCanVenuciaWc_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((panKeyState_25be00 != v1) && (panKeyState_25be00 = v1, v1 == 1)) {
        switch (param1) {
        default:
            goto label_184e46;
        case 1:
            param1_00 = 0x10014;
            break;
        case 6:
            param1_00 = 0x10023;
            break;
        case 0x24:
            param1_00 = 0x10055;
            break;
        case 0x25:
            param1_00 = 0x1001b;
            break;
        case 0x2b:
            param1_00 = 0x10005;
            break;
        case 0x2f:
            param1_00 = 0x10047;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_184e46:
    return;
}
// 0x1865fc CCanElysionWc::DealPanKey
extern "C" void pan_key_CCanElysionWc_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x60)
        param1_00 = keyTable_243ad8[v1];
    v1 = param1[1];
    if (((panKeyState_25be10 != v1) && (panKeyState_25be10 = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x187404 CCanCcH6Wc::DealPanKey
extern "C" void pan_key_CCanCcH6Wc_DealPanKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x60)
        param1_00 = keyTable_243c90[v1];
    v1 = param1[1];
    if (((panKeyState_25be1c != v1) && (panKeyState_25be1c = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1885d4 CCanChryslerCompassWc::DealPanKey
extern "C" void pan_key_CCanChryslerCompassWc_DealPanKey([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1,
                                                         [[maybe_unused]] unsigned char param2) {
    int translated = 0;
    switch (param1) {
    case 0x1:
        translated = 0x10012;
        break;
    case 0x6:
        translated = 0x10023;
        break;
    case 0x9:
        translated = 0x10000;
        break;
    case 0x31:
        translated = 0x10039;
        break;
    case 0x32:
        translated = 0x10005;
        break;
    default:
        break;
    }
    if (panKeyState_25be2c == param2)
        return;
    panKeyState_25be2c = param2;
    if (!translated || param2 != 1)
        return;
    dependency_CCan_HandleKeyDirect(self, translated);
}
// 0x1890bc CCanCcH2Wc::DealPanKey
extern "C" void pan_key_CCanCcH2Wc_DealPanKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = *param1;
    if (v1 == 0x43) {
        param1_00 = 0x10000;
        goto label_18913a;
    }
    if (0x44 <= v1) {
        if (v1 == 0x49) {
            param1_00 = 0x10034;
            goto label_18913a;
        }
        if (0x4a <= v1) {
            if (v1 == 0x4a) {
                param1_00 = 0x10035;
                goto label_18913a;
            }
            if (v1 == 0x4b) {
                param1_00 = (dependency_CCan_GetCanSubType(self) != 1) ? 0x1001b : 0x10003;
                goto label_18913a;
            }
        } else {
            if (v1 == 0x47) {
                param1_00 = 0x10003;
                goto label_18913a;
            }
            if (v1 == 0x48) {
                param1_00 = 0x10004;
                goto label_18913a;
            }
        }
    } else {
        if (v1 == 3) {
            param1_00 = 0x10044;
            goto label_18913a;
        }
        if (4 <= v1) {
            if (v1 == 0x2c) {
                param1_00 = 0x10005;
                goto label_18913a;
            }
            if (v1 == 0x3f) {
                param1_00 = 0x10047;
                goto label_18913a;
            }
        } else {
            if (v1 == 1) {
                param1_00 = 0x10012;
                goto label_18913a;
            }
            if (v1 == 2) {
                param1_00 = 0x10043;
                goto label_18913a;
            }
        }
    }
    param1_00 = 0;
label_18913a:
    v2 = param1[1];
    if (((panKeyState_25be34 != v2) && (panKeyState_25be34 = v2, param1_00)) && (v2 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18a52c CCanSailRwMgWc::DealPanKey
extern "C" void pan_key_CCanSailRwMgWc_DealPanKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x2e)
        param1_00 = keyTable_243e4c[v1];
    v1 = param1[1];
    if (((panKeyState_25be40 != v1) && (panKeyState_25be40 = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18b5b8 CCanCheryWc::DealPanKey
extern "C" void pan_key_CCanCheryWc_DealPanKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = *param1;
    if (v1 == 0x37) {
        param1_00 = 0x10035;
        goto label_18b616;
    }
    if (0x38 <= v1) {
        if (v1 == 0x45) {
            param1_00 = 0x10001;
            goto label_18b616;
        }
        if (v1 == 0x46) {
            param1_00 = 0x10002;
            goto label_18b616;
        }
        if (v1 == 0x43) {
            param1_00 = 0x10054;
            goto label_18b616;
        }
    } else if (v1 != 0x25) {
        if (v1 == 0x2b) {
            param1_00 = 0x10047;
            goto label_18b616;
        }
        if (v1 == 1) {
            param1_00 = 0x10012;
            goto label_18b616;
        }
    } else {
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1) {
            param1_00 = 0x1001b;
            goto label_18b616;
        }
        dependency_CCan_HandleKeyDirect(self, 0x10003);
    }
    param1_00 = 0;
label_18b616:
    v2 = param1[1];
    if (((panKeyState_25be4c != v2) && (panKeyState_25be4c = v2, param1_00)) && (v2 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18c798 CCanBaoJunWc::DealPanKey
extern "C" void pan_key_CCanBaoJunWc_DealPanKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x60)
        param1_00 = keyTable_243f90[v1];
    v1 = param1[1];
    if (((panKeyState_25be54 != v1) && (panKeyState_25be54 = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18e3c0 CCanX40Wc::DealPanKey
extern "C" void pan_key_CCanX40Wc_DealPanKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x3d)
        param1_00 = keyTable_244238[v1];
    v1 = param1[1];
    if (((panKeyState_25be6c != v1) && (panKeyState_25be6c = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18e634 CCanB502016Wc::DealPanKey
extern "C" void pan_key_CCanB502016Wc_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = *param1;
    if (v1 == 0x15) {
        param1_00 = 0x1002d;
        goto label_18e6b6;
    }
    if (0x16 <= v1) {
        if (v1 == 0x34) {
            param1_00 = 0x10003;
            goto label_18e6b6;
        }
        if (0x35 <= v1) {
            if (v1 == 0x3c) {
                param1_00 = 0x10042;
                goto label_18e6b6;
            }
            if (v1 == 0x3d) {
                param1_00 = 0x10055;
                goto label_18e6b6;
            }
            if (v1 == 0x35) {
                param1_00 = 0x10004;
                goto label_18e6b6;
            }
        } else {
            if (v1 == 0x25) {
                param1_00 = 0x1001b;
                goto label_18e6b6;
            }
            if (v1 == 0x33) {
                param1_00 = 0x10034;
                goto label_18e6b6;
            }
            if (v1 == 0x16) {
                param1_00 = 0x10005;
                goto label_18e6b6;
            }
        }
    } else {
        if (v1 == 3) {
            param1_00 = 0x10044;
            goto label_18e6b6;
        }
        if (4 <= v1) {
            if (v1 == 9) {
                param1_00 = 0x10000;
                goto label_18e6b6;
            }
            if ((9 <= v1) && (v1 <= 0xf)) {
                param1_00 = v1 + 0xfffd;
                goto label_18e6b6;
            }
        } else {
            if (v1 == 1) {
                param1_00 = 0x10012;
                goto label_18e6b6;
            }
            if (v1 == 2) {
                param1_00 = 0x10043;
                goto label_18e6b6;
            }
        }
    }
    param1_00 = 0;
label_18e6b6:
    v1 = param1[1];
    if (((panKeyState_25be74 != v1) && (panKeyState_25be74 = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18eb98 CCanX802017Wc::DealPanKey
extern "C" void pan_key_CCanX802017Wc_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = *param1;
    if (v1 == 0x16) {
        param1_00 = 0x10005;
        goto label_18ec20;
    }
    if (0x17 <= v1) {
        if (v1 == 0x39) {
            param1_00 = 0x10039;
            goto label_18ec20;
        }
        if (0x3a <= v1) {
            if (v1 == 0x3f) {
                param1_00 = 0x10054;
                goto label_18ec20;
            }
            if (v1 == 0x43) {
                param1_00 = 0x10040;
                goto label_18ec20;
            }
            if (v1 == 0x3e) {
                param1_00 = 0x1001b;
                goto label_18ec20;
            }
        } else {
            if (v1 == 0x28) {
                param1_00 = 0x10003;
                goto label_18ec20;
            }
            if (v1 == 0x33) {
                param1_00 = 0x10034;
                goto label_18ec20;
            }
            if (v1 == 0x24) {
                param1_00 = 0x10055;
                goto label_18ec20;
            }
        }
    } else {
        if (v1 == 9) {
            param1_00 = 0x10000;
            goto label_18ec20;
        }
        if (10 <= v1) {
            if (v1 <= 0xf) {
                param1_00 = v1 + 0xfffd;
                goto label_18ec20;
            }
            if (v1 == 0x15) {
                param1_00 = 0x1002d;
                goto label_18ec20;
            }
        } else {
            if (v1 == 2) {
                param1_00 = 0x10043;
                goto label_18ec20;
            }
            if (v1 == 3) {
                param1_00 = 0x10044;
                goto label_18ec20;
            }
            if (v1 == 1) {
                param1_00 = 0x10012;
                goto label_18ec20;
            }
        }
    }
    param1_00 = 0;
label_18ec20:
    v1 = param1[1];
    if (((panKeyState_25be7c != v1) && (panKeyState_25be7c = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18f6d0 CCanHmV70Wc::DealPanKey
extern "C" void pan_key_CCanHmV70Wc_DealPanKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;

    v3 = *param1;
    v1 = v3 - 1 & 0xff;
    if (0xd <= v1)
        v2 = 0;
    else {
        v2 = keyTable_2443e8[v1];
    }
    if ((panKeyState_25be90 != v3) && (panKeyState_25be90 = v3, v2))
        dependency_CCan_HandleKeyDirect(self, v2);
    if ((int32_t)param1[1] <= (int32_t)((int8_t*)self)[0xf21]) {
        if ((int32_t)((int8_t*)self)[0xf21] <= (int32_t)param1[1])
            goto label_18f71e;
        v2 = 0x10002;
    } else {
        v2 = 0x10001;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
label_18f71e:
    ((uint8_t*)self)[0xf21] = param1[1];
    return;
}
// 0x18ff6c CCanFordMondeo2013Wc::DealPanKey
extern "C" void pan_key_CCanFordMondeo2013Wc_DealPanKey([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1,
                                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    v2 = param2;
    if ((((panKeyState_25be9c != v2) && (panKeyState_25be9c = v2, v2 == 1)) &&
         (v1 = (uint32_t)param1 - 1 & 0xff, v1 <= 0x3f)) &&
        (param1_00 = keyTable_2444a0[v1], param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x19b9e8 CCanChanAWc::DealPanKey
extern "C" void pan_key_CCanChanAWc_DealPanKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    int translated = 0;
    switch (param1) {
    case 0x1:
        translated = 0x10014;
        break;
    case 0x2:
        translated = 0x10043;
        break;
    case 0x3:
        translated = 0x10044;
        break;
    case 0x9:
        translated = 0x10000;
        break;
    case 0x33:
        translated = 0x10034;
        break;
    case 0x45:
        translated = 0x10001;
        break;
    case 0x46:
        translated = 0x10002;
        break;
    default:
        break;
    }
    if (panKeyState_25bee8 == param2)
        return;
    panKeyState_25bee8 = param2;
    if (!translated || param2 != 1)
        return;
    dependency_CCan_HandleKeyDirect(self, translated);
}
// 0x19df78 CCanVenuciaM50fWc::DealPanKey
extern "C" void pan_key_CCanVenuciaM50fWc_DealPanKey([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if (panKeyState_25bf00 == v1)
        return;
    if (v1 != 1) {
        panKeyState_25bf00 = v1;
        return;
    }
    if (param1 != 0x19) {
        if (0x19 < param1) {
            if (param1 != 0x2f) {
                if (0x30 <= param1) {
                    if (param1 == 0x45) {
                        param1_00 = 0x10001;
                        panKeyState_25bf00 = v1;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (0x45 < param1) {
                        if (param1 != 0x46) {
                            if (param1 != 0x4c) {
                                panKeyState_25bf00 = v1;
                                return;
                            }
                            param1_00 = 0x10003;
                        } else {
                            param1_00 = 0x10002;
                        }
                        panKeyState_25bf00 = v1;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param1 == 0x33) {
                        param1_00 = 0x10034;
                        panKeyState_25bf00 = v1;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param1 != 0x3e) {
                        panKeyState_25bf00 = v1;
                        return;
                    }
                } else if (param1 != 0x20) {
                    if (param1 <= 0x20) {
                        if (param1 != 0x1a) {
                            panKeyState_25bf00 = v1;
                            return;
                        }
                        param1_00 = 0x10044;
                        panKeyState_25bf00 = v1;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param1 == 0x24) {
                        param1_00 = 0x10055;
                        panKeyState_25bf00 = v1;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param1 != 0x2b) {
                        panKeyState_25bf00 = v1;
                        return;
                    }
                    param1_00 = 0x10047;
                    panKeyState_25bf00 = v1;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x1001b;
            } else {
                param1_00 = 0x10047;
            }
            panKeyState_25bf00 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 == 9) {
            param1_00 = 0x10000;
            panKeyState_25bf00 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (9 < param1) {
            if (param1 != 0x16) {
                if (0x17 <= param1) {
                    if (param1 != 0x17) {
                        if (param1 != 0x18) {
                            panKeyState_25bf00 = v1;
                            return;
                        }
                        param1_00 = 0x1003e;
                    } else {
                        param1_00 = 0x1003f;
                    }
                } else {
                    if (param1 != 0x12) {
                        panKeyState_25bf00 = v1;
                        return;
                    }
                    param1_00 = 0x10005;
                }
            } else {
                param1_00 = 0x1002c;
            }
            panKeyState_25bf00 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 != 2) {
            if (param1 <= 2) {
                if (param1 != 1) {
                    panKeyState_25bf00 = v1;
                    return;
                }
                param1_00 = 0x10014;
                panKeyState_25bf00 = v1;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 != 3) {
                if (param1 != 6) {
                    panKeyState_25bf00 = v1;
                    return;
                }
                param1_00 = 0x10023;
                panKeyState_25bf00 = v1;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1_00 = 0x10044;
            panKeyState_25bf00 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    param1_00 = 0x10043;
    panKeyState_25bf00 = v1;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a2e4c CCanZHWc::DealPanKey
extern "C" void pan_key_CCanZHWc_DealPanKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = *param1;
    if (v1 == 0x2b) {
        param1_00 = 0x10047;
        goto label_1a2e7e;
    }
    if (0x2c <= v1) {
        if (v1 == 0x33) {
            param1_00 = 0x10034;
            goto label_1a2e7e;
        }
        if (v1 == 0x4c) {
            param1_00 = 0x10003;
            goto label_1a2e7e;
        }
    } else {
        if (v1 == 1) {
            param1_00 = 0x10012;
            goto label_1a2e7e;
        }
        if (v1 == 0x24) {
            param1_00 = 0x10055;
            goto label_1a2e7e;
        }
    }
    param1_00 = 0;
label_1a2e7e:
    v2 = param1[1];
    if (((panKeyState_25bf1c != v2) && (panKeyState_25bf1c = v2, param1_00)) && (v2 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1a3778 CCanNissanRich6Wc::DealPanKey
extern "C" void pan_key_CCanNissanRich6Wc_DealPanKey([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    param1 -= 1;
    if (0x39 <= param1)
        param1_00 = 0;
    else {
        param1_00 = keyTable_244bb8[(uint32_t)param1];
    }
    if (panKeyState_25bf20 != v1) {
        if (param1_00 && v1 == 1) {
            panKeyState_25bf20 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        panKeyState_25bf20 = v1;
        return;
    }
    return;
}
// 0x1a7330 CCanLuxgenWc::DealPanKey
extern "C" void pan_key_CCanLuxgenWc_DealPanKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 2 & 0xff;
    if (v1 <= 0x44)
        param1_00 = keyTable_244d08[v1];
    v1 = param1[1];
    if (((panKeyState_25bf30 != v1) && (panKeyState_25bf30 = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1a7eac CCanMgZsWc::DealPanKey
extern "C" void pan_key_CCanMgZsWc_DealPanKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 0x25 & 0xff;
    if (v1 <= 0x21)
        param1_00 = keyTable_244ea8[v1];
    v1 = param1[1];
    if (((panKeyState_25bf38 != v1) && (panKeyState_25bf38 = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1a9470 CCanChanACos1Wc::DealPanKey
extern "C" void pan_key_CCanChanACos1Wc_DealPanKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    int translated = 0;
    switch (param1) {
    case 0x1:
        translated = 0x10014;
        break;
    case 0x2:
        translated = 0x10043;
        break;
    case 0x3:
        translated = 0x10044;
        break;
    case 0x2b:
        translated = 0x10047;
        break;
    case 0x2d:
        translated = 0x10057;
        break;
    case 0x45:
        translated = 0x10001;
        break;
    case 0x46:
        translated = 0x10002;
        break;
    case 0x5f:
        translated = 0x1001b;
        break;
    case 0x60:
        translated = 0x1004c;
        break;
    default:
        break;
    }
    if (panKeyState_25bf44 == param2)
        return;
    panKeyState_25bf44 = param2;
    if (!translated || param2 != 1)
        return;
    if (translated == 0x1004c) {
        dependency_CCan_GotoWin(self, 0xd1);
        return;
    }
    dependency_CCan_HandleKeyDirect(self, translated);
}
// 0x1ab61c CCanDfJyX5Wc::DealPanKey
extern "C" void pan_key_CCanDfJyX5Wc_DealPanKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if (panKeyState_25bf54 == v1)
        return;
    if (v1 != 1) {
        panKeyState_25bf54 = v1;
        return;
    }
    if (param1 == 0x2f) {
        param1_00 = 0x10047;
        panKeyState_25bf54 = v1;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param1 <= 0x2f) {
        if (param1 != 0x13) {
            if (0x14 <= param1) {
                if (param1 != 0x24) {
                    if (0x25 <= param1) {
                        if (param1 == 0x28) {
                            param1_00 = 0x10003;
                            panKeyState_25bf54 = v1;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (param1 != 0x2a) {
                            if (param1 != 0x25) {
                                panKeyState_25bf54 = v1;
                                return;
                            }
                            param1_00 = 0x10041;
                            panKeyState_25bf54 = v1;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                    } else if (param1 != 0x16) {
                        if (param1 != 0x20) {
                            panKeyState_25bf54 = v1;
                            return;
                        }
                        param1_00 = 0x1001b;
                        panKeyState_25bf54 = v1;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    param1_00 = 0x10029;
                } else {
                    param1_00 = 0x10055;
                }
            } else if (param1 != 3) {
                if (4 <= param1) {
                    if (param1 != 9) {
                        if (param1 != 0x10) {
                            if (param1 != 6) {
                                panKeyState_25bf54 = v1;
                                return;
                            }
                            param1_00 = 0x10023;
                        } else {
                            param1_00 = 0x1002c;
                        }
                    } else {
                        param1_00 = 0x10000;
                    }
                } else if (param1 != 1) {
                    if (param1 != 2) {
                        panKeyState_25bf54 = v1;
                        return;
                    }
                    param1_00 = 0x10043;
                } else {
                    param1_00 = 0x10014;
                }
            } else {
                param1_00 = 0x10044;
            }
        } else {
            param1_00 = 0x10026;
        }
        panKeyState_25bf54 = v1;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param1 == 0x42) {
        param1_00 = 0x1001c;
        panKeyState_25bf54 = v1;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x43 <= param1) {
        if (param1 != 0x4b) {
            if (0x4c <= param1) {
                if (param1 != 0x4e) {
                    if (param1 != 0x5e) {
                        if (param1 != 0x4d) {
                            panKeyState_25bf54 = v1;
                            return;
                        }
                        param1_00 = 0x1003e;
                    } else {
                        param1_00 = 0x1002d;
                    }
                } else {
                    param1_00 = 0x1003f;
                }
            } else if (param1 != 0x45) {
                if (param1 != 0x46) {
                    if (param1 != 0x43) {
                        panKeyState_25bf54 = v1;
                        return;
                    }
                    param1_00 = 0x10040;
                } else {
                    param1_00 = 0x10002;
                }
            } else {
                param1_00 = 0x10001;
            }
            panKeyState_25bf54 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else {
        if (param1 == 0x39) {
            param1_00 = 0x10039;
            panKeyState_25bf54 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x39 < param1) {
            if (param1 != 0x3d) {
                if (param1 != 0x3e) {
                    if (param1 != 0x3c) {
                        panKeyState_25bf54 = v1;
                        return;
                    }
                    param1_00 = 0x10042;
                } else {
                    param1_00 = 0x10054;
                }
            } else {
                param1_00 = 0x10018;
            }
            panKeyState_25bf54 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 != 0x33) {
            if (param1 != 0x37) {
                panKeyState_25bf54 = v1;
                return;
            }
            param1_00 = 0x10035;
            panKeyState_25bf54 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    param1_00 = 0x10034;
    panKeyState_25bf54 = v1;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1ad168 CCanMZD_Rzc::DealPanKey
extern "C" void pan_key_CCanMZD_Rzc_DealPanKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t param2_00;

    switch (param1) {
    case 2:
        if (!param2)
            return;
        if (dependency_CCan_GetCanSubType(self) == 3) {
            param2_00 = 0x81;
            dependency_CCanMZD_Rzc_AudioSet(self, 3, param2_00);
            return;
        }
        param1_00 = 0x10002;
        break;
    case 3:
        if (!param2)
            return;
        param2_00 = 1;
        if (dependency_CCan_GetCanSubType(self) == 3) {
            dependency_CCanMZD_Rzc_AudioSet(self, 3, param2_00);
            return;
        }
        param1_00 = 0x10001;
        break;
    default:
        if (param2 != 1)
            return;
        switch (param1) {
        case 1:
            param1_00 = 0x1001b;
            break;
        default:
            return;
        case 4:
            param1_00 = 0x10012;
            break;
        case 5:
            param1_00 = 0x10047;
            break;
        case 6:
            param1_00 = 0x10023;
            break;
        case 7:
            param1_00 = 0x1002d;
            break;
        case 8:
            param1_00 = 0x10055;
            break;
        case 9:
            param1_00 = 0x10049;
            break;
        case 10:
            param1_00 = 0x10048;
            break;
        case 0xb:
        case 0x10:
            param1_00 = 0x10043;
            break;
        case 0xc:
        case 0x11:
            param1_00 = 0x10044;
            break;
        case 0xf:
            param1_00 = 0x1002c;
        }
        break;
    case 0xd:
        param1_00 = 0x1005a;
        goto label_1ad18a;
    case 0xe:
        param1_00 = 0x10059;
    label_1ad18a:
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1ae4dc CCanFiatAllWc::DealPanKey
extern "C" void pan_key_CCanFiatAllWc_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x45)
        param1_00 = keyTable_244fc8[v1];
    v1 = param1[1];
    if (((panKeyState_25bf60 != v1) && (panKeyState_25bf60 = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1b5804 CCanTaTaWc::DealPanKey
extern "C" void pan_key_CCanTaTaWc_DealPanKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x53)
        param1_00 = keyTable_245194[v1];
    v1 = param1[1];
    if (((panKeyState_25bf80 != v1) && (panKeyState_25bf80 = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1b9998 CCanHondaDARzc::DealPanKey
extern "C" void pan_key_CCanHondaDARzc_DealPanKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (((param2 == 1) && (v1 = (uint32_t)param1 - 1 & 0xff, v1 <= 0x41)) &&
        (param1_00 = keyTable_245384[v1], param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1baeb0 CCanLandRoverZmyt::DealPanKey
extern "C" void pan_key_CCanLandRoverZmyt_DealPanKey([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] char v3;

    if (((dependency_CCan_GetCanSubType(self) != 2) &&
         (dependency_CCan_GetCanSubType(self) != 3)) &&
        (dependency_CCan_GetCanSubType(self) != 4))
        return;
    if (param1 != 0x88) {
        v1 = 0;
        if (param1 == 0x89) {
            if (param2) {
                v2 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, v2);
            }
            v1 = 1;
        }
    } else {
        v2 = 0x10001;
        if (param2)
            dependency_CCan_HandleKeyDirect(self, v2);
        v1 = 1;
    }
    if (param2 != 1)
        v1 = 1;
    if (v1) {
        if (param2)
            return;
        if ((uint8_t)(((char*)self)[0x10ad] - 1U) <= 0xfd) {
            v2 = (dependency_CCan_CurrenPower(self) != 3) ? 0x10000 : 0x1005d;
            dependency_CCan_HandleKeyDirect(self, v2);
        }
        v3 = 0;
    label_1baf42:
        ((char*)self)[0x10ad] = v3;
        return;
    }
    switch (param1) {
    case 0x20:
        v2 = 0x10043;
        break;
    case 0x21:
        v2 = 0x10044;
        break;
    case 0x22:
        v2 = 0x10019;
        break;
    case 0x23:
        if (((char*)self)[0x10ad])
            return;
        v3 = 1;
        goto label_1baf42;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x1bbc20 CCanWeiChaiWc::DealPanKey
extern "C" void pan_key_CCanWeiChaiWc_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = *param1;
    if (v1 == 0x19) {
        param1_00 = 0x10043;
        goto label_1bbca6;
    }
    if (0x1a <= v1) {
        if (v1 != 0x41) {
            if (0x42 <= v1) {
                if (v1 == 0x45) {
                    param1_00 = 0x10001;
                    goto label_1bbca6;
                }
                if (v1 == 0x46) {
                    param1_00 = 0x10002;
                    goto label_1bbca6;
                }
            } else {
                if (v1 == 0x1a) {
                    param1_00 = 0x10044;
                    goto label_1bbca6;
                }
                if (v1 == 0x2b) {
                    param1_00 = 0x10047;
                    goto label_1bbca6;
                }
            }
        } else {
            dependency_CCan_GetBtInfo(self);
            if (((uint8_t*)self)[0xbd0] <= 1) {
                param1_00 = 0x1001b;
                goto label_1bbca6;
            }
            dependency_CCan_HandleKeyDirect(self, 0x10003);
        }
    } else {
        if (v1 == 0x16) {
            param1_00 = 0x1002c;
            goto label_1bbca6;
        }
        if (0x17 <= v1) {
            if (v1 == 0x17) {
                param1_00 = 0x1003f;
                goto label_1bbca6;
            }
            if (v1 == 0x18) {
                param1_00 = 0x1003e;
                goto label_1bbca6;
            }
        } else {
            if (v1 == 1) {
                param1_00 = 0x10012;
                goto label_1bbca6;
            }
            if (v1 == 6) {
                param1_00 = 0x10023;
                goto label_1bbca6;
            }
        }
    }
    param1_00 = 0;
label_1bbca6:
    v2 = param1[1];
    if (((panKeyState_25bfac != v2) && (panKeyState_25bfac = v2, param1_00)) && (v2 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1bd448 CCanAudiRzc::DealPanKey
extern "C" void pan_key_CCanAudiRzc_DealPanKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param1 == 0x50) {
        param1_00 = 0x10059;
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x51 <= param1) {
        if (param1 == 0x51) {
            param1_00 = 0x1005a;
            if (!param2)
                return;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else {
        if (param1 == 0x40) {
            param1_00 = 0x10001;
            if (!param2)
                return;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 == 0x41) {
            param1_00 = 0x10002;
            if (!param2)
                return;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    if (param2 != 1)
        return;
    if (param1 != 7) {
        if (8 <= param1) {
            if (param1 != 0xf) {
                if (0x10 <= param1) {
                    if (param1 != 0x18) {
                        if (param1 != 0x38) {
                            if (param1 != 0x10)
                                return;
                            param1_00 = 0x10044;
                        } else {
                            param1_00 = 0x10000;
                        }
                    } else {
                        param1_00 = 0x10034;
                    }
                } else if (param1 != 8) {
                    if (param1 != 0xc)
                        return;
                    param1_00 = 0x10043;
                } else {
                    param1_00 = 0x10035;
                }
            } else {
                param1_00 = 0x10023;
            }
        } else if (param1 != 3) {
            if (4 <= param1) {
                if (param1 != 5) {
                    param1_00 = (6 <= param1) ? 0x1001c : 0x10003;
                } else {
                    param1_00 = 0x1001b;
                }
            } else if (param1 != 1) {
                if (param1 != 2)
                    return;
                param1_00 = 0x10055;
            } else {
                param1_00 = 0x1002d;
            }
        } else {
            param1_00 = 0x10005;
        }
    } else {
        param1_00 = 0x10063;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1be1a8 CCanGmExcelleWc::DealPanKey
extern "C" void pan_key_CCanGmExcelleWc_DealPanKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if (param1 == 0x2b) {
        param1_00 = 0x10047;
        goto label_1be276;
    }
    if (0x2c <= param1) {
        if (param1 == 0x39) {
            param1_00 = 0x10039;
            goto label_1be276;
        }
        if (0x3a <= param1) {
            if (param1 == 0x42) {
                param1_00 = 0x1001c;
                goto label_1be276;
            }
            if (0x43 <= param1) {
                if (param1 == 0x4b) {
                    param1_00 = 0x10034;
                    goto label_1be276;
                }
                if (param1 == 0x5f) {
                    param1_00 = 0x10054;
                    goto label_1be276;
                }
            } else if (param1 == 0x3b) {
                param1_00 = 0x10005;
                goto label_1be276;
            }
        } else {
            if (param1 == 0x33) {
                param1_00 = 0x10016;
                goto label_1be276;
            }
            if (0x34 <= param1) {
                if (param1 == 0x34) {
                    dependency_CCan_GetBtInfo(self);
                    param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0;
                    goto label_1be276;
                }
                if (param1 == 0x35) {
                    param1_00 = 0x10004;
                    goto label_1be276;
                }
            } else if (param1 == 0x30) {
                param1_00 = 0x10003;
                goto label_1be276;
            }
        }
    } else {
        if (param1 == 9) {
            param1_00 = 0x10000;
            goto label_1be276;
        }
        if (10 <= param1) {
            if (param1 == 0x20) {
                param1_00 = 0x1001b;
                goto label_1be276;
            }
            if (0x21 <= param1) {
                if (param1 == 0x24) {
                    param1_00 = 0x10055;
                    goto label_1be276;
                }
                if (param1 == 0x2a) {
                    param1_00 = 0x10029;
                    goto label_1be276;
                }
            } else if (param1 == 0x10) {
                param1_00 = 0x1002c;
                goto label_1be276;
            }
        } else {
            if (param1 == 2) {
                param1_00 = 0x10043;
                goto label_1be276;
            }
            if (3 <= param1) {
                if (param1 == 3) {
                    param1_00 = 0x10044;
                    goto label_1be276;
                }
                if (param1 == 6) {
                    param1_00 = 0x10023;
                    goto label_1be276;
                }
            } else if (param1 == 1) {
                param1_00 = 0x10014;
                goto label_1be276;
            }
        }
    }
    param1_00 = 0;
label_1be276:
    if (panKeyState_25bfb4 == v1)
        return;
    if (param1_00 && v1 == 1) {
        panKeyState_25bfb4 = v1;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    panKeyState_25bfb4 = v1;
    return;
}
// 0x1c07ac CCanCrownhWc::DealPanKey
extern "C" void pan_key_CCanCrownhWc_DealPanKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    int translated = 0;
    switch (param1) {
    case 0x1:
        translated = 0x10014;
        break;
    case 0x20:
        translated = 0x1001b;
        break;
    case 0x24:
        translated = 0x10055;
        break;
    case 0x2f:
        translated = 0x10047;
        break;
    case 0x30:
        translated = 0x10003;
        break;
    case 0x39:
        translated = 0x10039;
        break;
    case 0x42:
        translated = 0x1001c;
        break;
    default:
        break;
    }
    if (panKeyState_25bfbc == param2)
        return;
    panKeyState_25bfbc = param2;
    if (!translated || param2 != 1)
        return;
    dependency_CCan_HandleKeyDirect(self, translated);
}
// 0x1c4710 CCanInfinitiWc::DealPanKey
extern "C" void pan_key_CCanInfinitiWc_DealPanKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    param1 -= 1;
    if (0x62 <= param1)
        param1_00 = 0;
    else {
        param1_00 = keyTable_2456d0[(uint32_t)param1];
    }
    if (panKeyState_25bfcc != v1) {
        if (param1_00 && v1 == 1) {
            panKeyState_25bfcc = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        panKeyState_25bfcc = v1;
        return;
    }
    return;
}
// 0x1c67a8 CCanSaicAllWc::DealPanKey
extern "C" void pan_key_CCanSaicAllWc_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x45)
        param1_00 = keyTable_2458c8[v1];
    v1 = param1[1];
    if (((panKeyState_25bfe8 != v1) && (panKeyState_25bfe8 = v1, param1_00)) && (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1cc6f8 CCanFordEdgeExplorerWc::DealPanKey
extern "C" void pan_key_CCanFordEdgeExplorerWc_DealPanKey([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1,
                                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    v2 = param2;
    if ((((panKeyState_25c030 != v2) && (panKeyState_25c030 = v2, v2 == 1)) &&
         (v1 = (uint32_t)param1 - 1 & 0xff, v1 <= 0x3f)) &&
        (param1_00 = keyTable_245bcc[v1], param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1d503c CCanUazWc::DealPanKey
extern "C" void pan_key_CCanUazWc_DealPanKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = *param1;
    if (v1 == 9) {
        param1_00 = 0x10000;
        goto label_1d508c;
    }
    if (10 <= v1) {
        if (v1 == 0x2b) {
            param1_00 = 0x10047;
            goto label_1d508c;
        }
        if (0x2c <= v1) {
            if (v1 == 0x37) {
                param1_00 = 0x10035;
                goto label_1d508c;
            }
            if (v1 == 0x54) {
                param1_00 = 0x1001b;
                goto label_1d508c;
            }
        } else if (v1 == 0x28) {
            param1_00 = 0x10003;
            goto label_1d508c;
        }
    } else {
        if (v1 == 3) {
            param1_00 = 0x10044;
            goto label_1d508c;
        }
        if (v1 == 6) {
            param1_00 = 0x10023;
            goto label_1d508c;
        }
        if (v1 == 2) {
            param1_00 = 0x10043;
            goto label_1d508c;
        }
    }
    param1_00 = 0;
label_1d508c:
    v2 = param1[1];
    if (((panKeyState_25c070 != v2) && (panKeyState_25c070 = v2, param1_00)) && (v2 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1e4cac CCanHondaAccord7Wc::DealPanKey
extern "C" void pan_key_CCanHondaAccord7Wc_DealPanKey([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1,
                                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    v2 = param2;
    if ((((panKeyState_25c0cc != v2) && (panKeyState_25c0cc = v2, v2 == 1)) &&
         (v1 = (uint32_t)param1 - 1 & 0xff, v1 <= 0x62)) &&
        (param1_00 = keyTable_245fa4[v1], param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1ea204 CCanNissanBy::DealPanKey
extern "C" unsigned int pan_key_CCanNissanBy_DealPanKey([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1,
                                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 == 1) {
        switch (param3) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
        case 0x12:
            param1_00 = 0x10043;
            break;
        case 4:
        case 0x13:
            param1_00 = 0x10044;
            break;
        case 5:
            param1_00 = 0x1005a;
            break;
        case 6:
            param1_00 = 0x10059;
            break;
        case 7:
            param1_00 = 0x10029;
            break;
        case 8:
            param1_00 = 0x10012;
            break;
        case 9:
            param1_00 = 0x10034;
            break;
        case 10:
            param1_00 = 0x10015;
            break;
        case 0xb:
            param1_00 = 0x10017;
            break;
        case 0xc:
            param1_00 = 0x1002d;
            break;
        case 0xd:
            param1_00 = 0x10041;
            break;
        case 0xe:
            param1_00 = 0x10040;
            break;
        case 0xf:
            param1_00 = 0x10023;
            break;
        case 0x10:
            param1_00 = 0x10039;
            break;
        case 0x11:
        case 0x4c:
            param1_00 = 0x1001b;
            break;
        case 0x14:
            param1_00 = 0x1003f;
            break;
        case 0x15:
            param1_00 = 0x1003e;
            break;
        default:
            return 1;
        case 0x1a:
            param1_00 = 0x10003;
            break;
        case 0x1b:
        case 0x4b:
            param1_00 = 0x10005;
            break;
        case 0x1c:
            dependency_CCanNissanBy_CarSet2(self, 2, 1);
            return 1;
        case 0x1d:
            param1_00 = 0x1001c;
            break;
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
            param1_00 = param3 + 0xffd6;
            break;
        case 0x3f:
            param1_00 = 0x10054;
            break;
        case 0x42:
            param1_00 = 0x1004a;
            break;
        case 0x43:
            param1_00 = 0x1004b;
            break;
        case 0x46:
            dependency_CCan_HandleAC(self);
            return 1;
        case 0x48:
            param1_00 = 0x10035;
            break;
        case 0x49:
            param1_00 = 0x10055;
            break;
        case 0x4a:
            param1_00 = 0x10063;
            break;
        case 0x4d:
            param1_00 = 0x10047;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return 1;
    }
    dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
    return 0;
}
// 0x1ea618 CCanToyotaLandCruiserLz::DealPanKey
extern "C" void pan_key_CCanToyotaLandCruiserLz_DealPanKey([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char param1,
                                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 1:
            param1_00 = 0x10020;
            break;
        case 2:
        case 3:
            param1_00 = 0x1001f;
            break;
        case 4:
            param1_00 = (dependency_Can_GetUIMode() != 2) ? 0x10015 : 0x10017;
            break;
        case 5:
            param1_00 = 0x1001b;
            break;
        case 6:
            param1_00 = 0x10005;
            break;
        case 7:
            param1_00 = 0x10047;
            break;
        case 8:
            param1_00 = 0x10035;
            break;
        case 9:
            param1_00 = 0x10039;
            break;
        default:
            return;
        case 0x10:
            param1_00 = 0x1001c;
            break;
        case 0x11:
            dependency_CCan_HandleAC(self);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1f1618 CCanToyotaTs::DealPanKey
extern "C" void pan_key_CCanToyotaTs_DealPanKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] char v2;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        if (param2)
            return;
        if ((uint8_t)(((char*)self)[0x1196] - 1U) <= 0xfd) {
            v1 = (dependency_CCan_CurrenPower(self) != 3) ? 0x10000 : 0x1005d;
            dependency_CCan_HandleKeyDirect(self, v1);
        }
        v2 = 0;
    label_1f16b4:
        ((char*)self)[0x1196] = v2;
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        v1 = 0x10001;
        break;
    case 2:
        v1 = 0x10002;
        break;
    case 3:
        if (((char*)self)[0x1196])
            return;
        v2 = 1;
        goto label_1f16b4;
    case 4:
        v1 = 0x10043;
        break;
    case 5:
        v1 = 0x10044;
        break;
    case 6:
        v1 = 0x1003f;
        break;
    case 7:
        v1 = 0x1003e;
        break;
    case 8:
    case 0x21:
        v1 = 0x1002c;
        break;
    case 9:
        v1 = 0x10023;
        break;
    case 10:
        v1 = 0x10034;
        break;
    case 0xb:
    case 0x1a:
    case 0x1b:
        v1 = 0x10047;
        break;
    case 0xc:
        v1 = 0x10015;
        break;
    case 0xd:
        v1 = 0x10026;
        break;
    case 0xe:
        v1 = 0x10057;
        break;
    case 0xf:
        v1 = 0x1001b;
        break;
    case 0x10:
        v1 = 0x1001c;
        break;
    case 0x11:
        v1 = 0xb0;
        dependency_CCan_GotoWin(self, v1);
        return;
    case 0x12:
        v1 = 0x1004a;
        break;
    case 0x13:
        v1 = 0x1004b;
        break;
    case 0x14:
        v1 = 0x10035;
        break;
    case 0x15:
        v1 = 0x10054;
        break;
    case 0x16:
        v1 = 0x10005;
        break;
    case 0x17:
        v1 = 0x10003;
        break;
    case 0x18:
        v1 = 0x10004;
        break;
    case 0x19:
        v1 = 0x10000;
        break;
    default:
        return;
    case 0x20:
        v1 = 0xd9;
        dependency_CCan_GotoWin(self, v1);
        return;
    case 0x22:
        v1 = 199;
        dependency_CCan_GotoWin(self, v1);
        return;
    case 0x23:
        dependency_CCan_HandleAC(self);
        return;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x1f43dc CCanAudiWc::DealPanKey
extern "C" void pan_key_CCanAudiWc_DealPanKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x62)
        param1_00 = keyTable_2461f8[v1];
    v1 = param1[1];
    if (((panKeyState_25c0f8 != v1) && (panKeyState_25c0f8 = v1, param1_00)) && (v1 == 1)) {
        if (param1_00 == 0x10069) {
            dependency_CCan_HandleAC(self);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1f88e0 CCanKey5aa5Wc::DealPanKey
extern "C" void pan_key_CCanKey5aa5Wc_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)*param1 - 1 & 0xff;
    if (v1 <= 0x62)
        param1_00 = keyTable_2463a0[v1];
    v1 = param1[1];
    if (((panKeyState_25c130 != v1) && (panKeyState_25c130 = v1, param1_00)) && (v1 == 1)) {
        if (param1_00 == 0x10069) {
            dependency_CCan_HandleAC(self);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1fc5cc CCanBaoTengWc::DealPanKey
extern "C" void pan_key_CCanBaoTengWc_DealPanKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = *param1;
    if (v1 != 0x45) {
        if (v1 != 0x46) {
            param1_00 = 0x10012;
            if (v1 != 1)
                param1_00 = 0;
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10001;
    }
    v2 = param1[1];
    if (((panKeyState_25c13c != v2) && (panKeyState_25c13c = v2, param1_00)) && (v2 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
