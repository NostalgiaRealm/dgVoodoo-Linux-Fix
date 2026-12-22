/*
 * FUN_100aa9e1 at 100aa9e1
 * uint * __thiscall FUN_100aa9e1(void * this, uint * param_1, uint * param_2, uint * param_3)
 * Address ranges: 100aa9e1-100aab91
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __thiscall FUN_100aa9e1(void *this,uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int extraout_ECX;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  
  iVar1 = *(int *)this;
  *param_1 = 0;
  param_1[1] = 0;
  uVar5 = *(uint *)(iVar1 + 100);
  local_14 = uVar5;
  local_10 = iVar1;
  cVar2 = FUN_1008321e(uVar5,*(uint *)(iVar1 + 0x68));
  if (cVar2 != '\0') {
    uVar3 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar3;
    bVar6 = false;
    local_1c = *param_2;
    local_c = param_2[1];
    if (uVar5 == 0xfffffff8) {
      *param_1 = local_1c;
      param_1[1] = local_c;
    }
    else if ((uVar5 == 0xfffffffa) || (uVar5 == 0xfffffffb)) {
      bVar6 = uVar5 == 0xfffffffa;
      if ((0x9ff < local_1c) && (0x59f < local_c)) {
        local_1c = 0xa00;
        local_c = 0x5a0;
      }
    }
    else if ((uVar5 == 0xfffffffc) || (uVar5 == 0xfffffffd)) {
      bVar6 = uVar5 == 0xfffffffc;
      if ((0x77f < local_1c) && (0x437 < local_c)) {
        local_1c = 0x780;
        local_c = 0x438;
      }
    }
    else {
      bVar6 = uVar5 == 0xfffffffe;
    }
    local_18 = local_c;
    switch(*(undefined4 *)(iVar1 + 0x1c)) {
    case 2:
      if (bVar6) {
        uVar3 = local_1c / *param_1;
        uVar4 = local_c / param_1[1];
        uVar5 = 1;
        if (uVar3 != 0) {
          uVar5 = uVar3;
        }
        uVar3 = 1;
        if (uVar4 != 0) {
          uVar3 = uVar4;
        }
        if (uVar5 < uVar3) {
          uVar3 = uVar5;
        }
        *param_1 = *param_1 * uVar3;
        param_1[1] = param_1[1] * uVar3;
        uVar5 = local_14;
      }
      else {
        *param_1 = local_1c;
        param_1[1] = local_c;
      }
      break;
    case 4:
    case 5:
    case 6:
      if ((*param_1 < 0x501) && (param_1[1] < 0x401)) {
        *param_1 = (param_1[1] << 2) / 3;
      }
    case 0:
    case 1:
    case 3:
    case 7:
    case 8:
      uVar7 = FUN_100aa971(param_1,&local_1c,bVar6);
      *(undefined8 *)param_1 = uVar7;
    }
    switch(uVar5) {
    case 0xfffffff8:
    case 0xfffffffa:
    case 0xfffffffb:
    case 0xfffffffc:
    case 0xfffffffd:
    case 0xfffffffe:
    case 0xffffffff:
      cVar2 = FUN_1008ae33(*(uint *)(local_10 + 0x68));
      if (cVar2 != '\0') {
        *param_1 = *param_1 * extraout_ECX;
        param_1[1] = param_1[1] * extraout_ECX;
      }
      break;
    case 0xfffffff9:
      *param_1 = *param_3 * *(int *)(local_10 + 0x68);
      param_1[1] = param_3[1] * *(int *)(local_10 + 0x68);
    }
  }
  return param_1;
}

