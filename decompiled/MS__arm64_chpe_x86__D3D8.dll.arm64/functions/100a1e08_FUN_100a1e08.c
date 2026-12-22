/*
 * FUN_100a1e08 at 100a1e08
 * undefined FUN_100a1e08(void)
 * Address ranges: 100a1e08-100a210b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_100a1e08(undefined8 param_1,int *param_2,int param_3,int param_4,uint param_5,
                  undefined8 param_6,uint param_7,undefined8 param_8,undefined4 param_9,
                  undefined4 param_10,undefined4 param_11)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_b8 [16];
  uint local_a8;
  uint local_a0;
  short local_9c;
  short local_9a;
  int local_94;
  undefined1 auStack_80 [16];
  uint local_70;
  uint local_68;
  short local_64;
  short local_62;
  int local_5c;
  
  *param_2 = param_4 + 0x48;
  param_2[1] = param_3 + 0x48;
  iVar5 = *(int *)(param_4 + 0x58);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_4 + 0x54);
  }
  param_2[2] = iVar5;
  iVar5 = *(int *)(param_3 + 0x58);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_3 + 0x54);
  }
  param_2[3] = iVar5;
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar5 = (*extraout_w11)(uVar4,auStack_b8);
  param_2[6] = *(int *)(iVar5 + 0x20);
  uVar4 = (*pcVar3)();
  iVar5 = (*extraout_w11_00)(uVar4,auStack_b8);
  param_2[5] = *(int *)(iVar5 + 0x20);
  param_2[4] = 3;
  uVar7 = FUN_10090930(iVar5,param_3,param_4);
  *(char *)(param_2 + 0x12) = (char)uVar7;
  *(bool *)((int)param_2 + 0x4b) = *(int *)(param_4 + 0x34) - 3U < 3;
  puVar6 = (undefined8 *)FUN_100be368(uVar7,auStack_80,param_3,param_4,param_9,param_11,param_2[4]);
  uVar10 = *puVar6;
  uVar9 = puVar6[3];
  uVar7 = puVar6[2];
  *(undefined8 *)(param_2 + 0xb) = puVar6[1];
  *(undefined8 *)(param_2 + 9) = uVar10;
  *(undefined8 *)(param_2 + 0xf) = uVar9;
  *(undefined8 *)(param_2 + 0xd) = uVar7;
  param_2[0x11] = *(int *)(puVar6 + 4);
  uVar4 = (*pcVar3)();
  (*extraout_w11_01)(uVar4,auStack_b8);
  uVar4 = (*pcVar3)();
  (*extraout_w11_02)(uVar4,auStack_80);
  if ((((param_2[9] != 0) || (param_2[10] != 0)) ||
      (param_2[0xb] != local_a8 >> (ulonglong)(param_5 & 0x1f))) ||
     (bVar2 = true, param_2[0xc] != local_a0 >> (ulonglong)(param_5 & 0x1f))) {
    bVar2 = false;
  }
  if (((param_2[0xd] != 0) || (param_2[0xe] != 0)) ||
     ((param_2[0xf] != local_70 >> (ulonglong)(param_7 & 0x1f) ||
      (bVar1 = true, param_2[0x10] != local_68 >> (ulonglong)(param_7 & 0x1f))))) {
    bVar1 = false;
  }
  param_2[7] = local_5c;
  param_2[8] = local_94;
  *(bool *)((int)param_2 + 0x4a) = bVar1 && bVar2;
  if (((!bVar1) || (!bVar2)) ||
     ((local_62 != 1 || (((local_9a != 1 || (local_64 != 1)) || (uVar8 = 1, local_9c != 1)))))) {
    uVar8 = 0;
  }
  *(undefined1 *)((int)param_2 + 0x49) = uVar8;
  return param_2;
}

