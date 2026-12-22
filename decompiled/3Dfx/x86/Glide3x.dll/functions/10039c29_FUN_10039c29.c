/*
 * FUN_10039c29 at 10039c29
 * uint * __thiscall FUN_10039c29(void * this, uint * param_1, uint * param_2, uint * param_3, undefined4 param_4, int param_5)
 * Address ranges: 10039c29-10039ddb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __thiscall
FUN_10039c29(void *this,uint *param_1,uint *param_2,uint *param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int extraout_ECX;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  uint local_18;
  uint local_14;
  uint local_c;
  
  if (param_5 == 0) {
    param_5 = *(int *)this;
  }
  uVar4 = *(uint *)(param_5 + 0x37);
  uVar2 = *(uint *)(param_5 + 0x3b);
  *param_1 = 0;
  param_1[1] = 0;
  cVar1 = FUN_1002c7ed(uVar4,uVar2);
  if (cVar1 != '\0') {
    uVar2 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar2;
    bVar5 = false;
    local_18 = *param_2;
    local_c = param_2[1];
    if (uVar4 == 0xfffffff8) {
      *param_1 = local_18;
      param_1[1] = local_c;
    }
    else if ((uVar4 == 0xfffffffa) || (uVar4 == 0xfffffffb)) {
      bVar5 = uVar4 == 0xfffffffa;
      if ((0x9ff < local_18) && (0x59f < local_c)) {
        local_18 = 0xa00;
        local_c = 0x5a0;
      }
    }
    else if ((uVar4 == 0xfffffffc) || (uVar4 == 0xfffffffd)) {
      bVar5 = uVar4 == 0xfffffffc;
      if ((0x77f < local_18) && (0x437 < local_c)) {
        local_18 = 0x780;
        local_c = 0x438;
      }
    }
    else {
      bVar5 = uVar4 == 0xfffffffe;
    }
    local_14 = local_c;
    switch(*(undefined4 *)(param_5 + 0x1c)) {
    case 2:
      if (bVar5) {
        uVar2 = local_18 / *param_1;
        uVar3 = local_c / param_1[1];
        uVar4 = 1;
        if (uVar2 != 0) {
          uVar4 = uVar2;
        }
        uVar2 = 1;
        if (uVar3 != 0) {
          uVar2 = uVar3;
        }
        if (uVar4 < uVar2) {
          uVar2 = uVar4;
        }
        *param_1 = *param_1 * uVar2;
        param_1[1] = param_1[1] * uVar2;
      }
      else {
        *param_1 = local_18;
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
      uVar6 = FUN_10039bb9(param_1,&local_18,bVar5);
      *(undefined8 *)param_1 = uVar6;
    }
    switch(*(undefined4 *)(param_5 + 0x37)) {
    case 0xfffffff8:
    case 0xfffffffa:
    case 0xfffffffb:
    case 0xfffffffc:
    case 0xfffffffd:
    case 0xfffffffe:
    case 0xffffffff:
      cVar1 = FUN_1002cb90(*(uint *)(param_5 + 0x3b));
      if (cVar1 != '\0') {
        *param_1 = *param_1 * extraout_ECX;
        param_1[1] = param_1[1] * extraout_ECX;
      }
      break;
    case 0xfffffff9:
      *param_1 = *param_3 * *(int *)(param_5 + 0x3b);
      param_1[1] = param_3[1] * *(int *)(param_5 + 0x3b);
    }
  }
  return param_1;
}

