#pragma once

#include <d3d11.h>

#include "log.h"

namespace atfix {

// Wrap the native device and immediate context returned by D3D11, consuming
// both references. Return one reference for each requested output.
void hookDevice(ID3D11Device* pDevice, ID3D11DeviceContext* pContext,
  ID3D11Device** ppDevice, ID3D11DeviceContext** ppImmediateContext);

/* lives in main.cpp */
extern Log log;

}
