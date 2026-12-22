/*
 * FUN_1000a0a0 at 1000a0a0
 * undefined FUN_1000a0a0(void)
 * Address ranges: 1000a0a0-1000a3df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1000a0a0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7,int param_8,uint param_9,undefined4 param_10,int param_11)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 local_130;
  int local_12c;
  int local_128;
  undefined4 local_124;
  uint local_120;
  undefined4 local_11c;
  int local_118;
  undefined1 auStack_114 [4];
  int local_110 [2];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar11 = 0x8876086c;
  if ((param_11 == 0) || (*(int *)(param_11 + 0x980) == 0)) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
    if (2 < *(byte *)(*(int *)(param_11 + 0x97c) + 1)) {
      bVar6 = true;
      goto LAB_1000a124;
    }
  }
  bVar6 = false;
LAB_1000a124:
  if ((((*(int *)(param_8 + 4) != 3) &&
       ((uint)((param_3 + param_4) * *(int *)(param_8 + 0xc)) <= *(uint *)(param_5 + 0x10))) &&
      (*(char *)(param_8 + 0x15) == '\x04' || bVar6)) &&
     ((*(uint *)(param_7 + 0x10) & (*(uint *)(param_1 + 0x587c) ^ 0xffffffff)) == 0)) {
    uStack_108 = 0;
    local_110[0] = 0;
    local_110[1] = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_50 = 0;
    local_48 = 0;
    local_12c = param_7;
    local_128 = param_7;
    local_124 = param_2;
    local_11c = param_6;
    FUN_101407f0(auStack_114);
    local_130 = 0;
    iVar8 = FUN_1001ed30(param_5,0,0,&local_130,param_9 & 0xfffffffe);
    if (-1 < iVar8) {
      iVar8 = *(int *)(param_1 + 0x4ac);
      local_120 = (uint)(iVar8 != 0);
      local_118 = iVar8;
      if (bVar7) {
        uVar3 = *(uint *)(local_128 + 8);
        uVar10 = 0;
        if (uVar3 != 0) {
          do {
            bVar4 = *(byte *)(uVar10 + local_12c + 0x9c);
            uVar10 = uVar10 + 1;
            iVar8 = local_12c + (uint)bVar4 * 8;
            iVar1 = param_1 + *(char *)(iVar8 + 0x14) * 4;
            iVar2 = (uint)bVar4 + (uint)bVar4 * 2;
            local_110[iVar2] =
                 *(int *)(*(int *)(iVar1 + 0x57bc) + 4) + (uint)*(byte *)(iVar8 + 0x17) * 4;
            uVar5 = *(undefined1 *)(iVar8 + 0x15);
            *(undefined1 *)((int)&uStack_108 + iVar2 * 4) = *(undefined1 *)(iVar8 + 0x18);
            *(undefined1 *)((int)&uStack_108 + iVar2 * 4 + 1) = uVar5;
            local_110[iVar2 + 1] = *(int *)(iVar1 + 0x57fc);
          } while (uVar10 < uVar3);
        }
        uVar11 = *(undefined4 *)(param_11 + 0x980);
        iVar8 = *(int *)(param_11 + 0x984);
        if (iVar8 == 0) {
          iVar8 = FUN_10016360(uVar11);
          *(int *)(param_11 + 0x984) = iVar8;
        }
        FUN_10017f40(param_1,uVar11,iVar8,*(undefined4 *)(param_11 + 0x168),local_110,local_11c,
                     local_130,param_8,param_3);
      }
      else {
        uVar9 = FUN_1000f930(param_1,local_128,local_110);
        if ((uVar9 & 1) != 0) {
          uVar10 = 3;
          if (iVar8 == 0) {
            uVar10 = 1;
          }
          FUN_100274e0(param_1,local_110,local_130,param_8,
                       uVar10 | (uint)(*(int *)(param_1 + 0x4b0) != 0) << 2,param_3,param_4,
                       local_124,param_9 == 1);
        }
      }
      FUN_1001f090(param_5);
      if (local_118 != 0) {
        *(byte *)(param_5 + 100) =
             ~(byte)(*(uint *)(param_5 + 0x34) >> 5) & 1 | *(byte *)(param_5 + 100);
      }
      uVar11 = 0;
    }
    FUN_101408a0(auStack_114);
  }
  return uVar11;
}

