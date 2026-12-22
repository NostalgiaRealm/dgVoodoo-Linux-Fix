/*
 * FUN_1005b27d at 1005b27d
 * uint * __stdcall FUN_1005b27d(uint * param_1, int * param_2, int * param_3, int param_4, uint param_5, uint param_6, byte param_7)
 * Address ranges: 1005b27d-1005b43d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1005b27d(uint *param_1,int *param_2,int *param_3,int param_4,uint param_5,uint param_6,
                   byte param_7)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint local_40 [8];
  undefined4 local_20;
  undefined4 local_1c;
  byte local_18;
  undefined3 uStack_17;
  uint local_14;
  
  *param_1 = 0;
  bVar1 = FUN_1005b003((int)param_2,param_6);
  local_1c = CONCAT31(local_1c._1_3_,bVar1);
  local_20 = CONCAT31(local_20._1_3_,bVar1);
  *(byte *)(param_1 + 1) = bVar1;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  bVar1 = (byte)(param_6 >> 9) & 1 ^ param_7;
  _local_18 = CONCAT31(uStack_17,bVar1);
  local_14 = (uint)bVar1 << 0x1f;
  uVar2 = param_6 & 0xf0;
  if (0x50 < uVar2) {
    if (uVar2 != 0x60) {
      if (uVar2 == 0x70) {
        *param_1 = local_14 | param_5;
        return param_1;
      }
      if (uVar2 != 0x80) {
        if (uVar2 != 0xb0) {
          return param_1;
        }
        *param_1 = (param_6 & 0xffff) >> 10 | local_14 | 0x410000;
        return param_1;
      }
      iVar4 = 0xa0;
      if ((param_6 & 0x100) == 0) {
        iVar4 = 0xa4;
      }
      uVar2 = *(uint *)((int)param_2 + iVar4);
      *(undefined1 *)(param_1 + 1) = 0xe4;
      *param_1 = uVar2 | local_14;
      param_1[4] = 0;
      if ((param_6 & 0x100) != 0) {
        return param_1;
      }
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[5] = 0;
      return param_1;
    }
    uVar2 = 0xa0;
    uVar6 = local_20;
LAB_1005b41d:
    puVar3 = FUN_1005b227(local_40,(int)param_2,uVar2,(char)uVar6,bVar1);
    puVar5 = param_1;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    return param_1;
  }
  if (uVar2 == 0x50) {
    uVar2 = param_4 * 0x40 + 0xe0;
    uVar6 = local_1c;
    goto LAB_1005b41d;
  }
  if (uVar2 == 0x10) {
    FUN_1005b05f(param_2,param_3);
    uVar2 = param_2[0x82];
  }
  else if (uVar2 == 0x20) {
    FUN_1005b0ca((int)param_2);
    uVar2 = param_2[0x83];
  }
  else {
    if (uVar2 == 0x30) {
      if (param_2[0x85] == 0) {
        uVar2 = FUN_100c3a43((int)param_2,4,'\x01');
        param_2[0x85] = uVar2;
        FUN_100c47f1(param_2,param_3,0x2036);
      }
      uVar2 = param_2[0x85] | local_14;
      goto LAB_1005b392;
    }
    if (uVar2 != 0x40) {
      return param_1;
    }
    FUN_1005b0f2(param_2,param_3);
    uVar2 = param_2[0x86];
  }
  uVar2 = uVar2 | local_14;
LAB_1005b392:
  *param_1 = uVar2;
  return param_1;
}

