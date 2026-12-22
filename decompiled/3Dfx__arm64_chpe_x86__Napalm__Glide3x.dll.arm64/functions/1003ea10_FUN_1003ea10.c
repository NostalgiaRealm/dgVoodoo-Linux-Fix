/*
 * FUN_1003ea10 at 1003ea10
 * undefined FUN_1003ea10(void)
 * Address ranges: 1003ea10-1003ec43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ea10(int param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,
                 uint param_7)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar4 = param_1 + param_2 * 0x250;
  iVar1 = 0x1b;
  if (param_3 != 0xff) {
    iVar1 = param_3;
  }
  param_7 = param_7 & 3;
  *(float *)(iVar4 + 0x2f54) = (float)param_4;
  *(int *)(iVar4 + 0x2f64) = iVar1;
  *(float *)(iVar4 + 0x2f58) = (float)param_5;
  puVar2 = (uint *)(iVar4 + 0x2f5c);
  *puVar2 = param_5;
  *(uint *)(iVar4 + 0x2f60) = param_4;
  *(uint *)(iVar4 + 0x2f7c) =
       (uint)(param_7 != 3) | (uint)(param_7 == 2) << 1 | *(uint *)(iVar4 + 0x2f7c) & 0xfffffffc;
  if (param_7 == 1) {
    if (param_5 == param_4) goto LAB_1003eb4c;
    *puVar2 = param_5 & 0xfffffffe;
    param_4 = param_4 + 1 & 0xfffffffe;
  }
  else {
    if (param_7 != 2 || param_5 == param_4) goto LAB_1003eb4c;
    bVar5 = (param_5 & 1) == 0;
    if (bVar5 && (bVar5 && param_5 != 0)) {
      *puVar2 = param_5 - 1;
    }
    if ((param_4 & 1) != 0) goto LAB_1003eb4c;
    param_4 = param_4 + 1;
  }
  *(uint *)(iVar4 + 0x2f60) = param_4;
LAB_1003eb4c:
  uVar6 = 0;
  do {
    puVar3 = (undefined4 *)(param_6 + uVar6 * 0x10);
    iVar1 = uVar6 * 0x20;
    *(undefined4 *)(iVar4 + 0x2fb0 + uVar6 * 0x20) = *puVar3;
    *(float *)(iVar4 + 0x2fb8 + uVar6 * 0x20) = (float)(uint)puVar3[1];
    *(float *)(iVar4 + 0x2fbc + uVar6 * 0x20) = (float)(uint)puVar3[2];
    iVar7 = uVar6 + 7;
    uVar6 = uVar6 + 1;
    *(float *)(iVar4 + 12000 + iVar7 * 0x20) = (float)(uint)puVar3[3];
    iVar7 = 4;
    if ((uint)puVar3[1] < (uint)puVar3[2]) {
      iVar7 = 8;
    }
    *(float *)(iVar4 + 0x2fb4 + iVar1) = (float)*(uint *)(iVar7 + (int)puVar3) * 0.00390625;
  } while (uVar6 < 0xc);
  FUN_1003e5c0(param_1,param_2);
  *(undefined1 *)(param_1 + 0x3650) = 1;
  *(undefined1 *)(param_2 + param_1 + 0x3653) = 1;
  return;
}

