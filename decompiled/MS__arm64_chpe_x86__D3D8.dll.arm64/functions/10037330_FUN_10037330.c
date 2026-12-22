/*
 * FUN_10037330 at 10037330
 * undefined FUN_10037330(void)
 * Address ranges: 10037330-1003757b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10037330(int param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  undefined1 auStack_50 [16];
  
  uVar3 = *(uint *)(param_1 + 0x20);
  if (uVar3 == 0 || param_2 < uVar3) {
    return 0;
  }
  if (uVar3 + (uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14) <= param_2) {
    return 0;
  }
  FUN_101409f0(auStack_50);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0x24);
  if (*piVar1 == 0) {
    FUN_10037a60(param_1);
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_02)(param_1);
    if ((*(uint *)(param_1 + 0x34) & 1) == 0) {
      (*pcVar6)();
      cVar7 = (*extraout_w11_03)(param_1);
      if (cVar7 != '\0') {
        (*pcVar6)();
        (*extraout_w11_04)(param_1,0xffffffff);
      }
    }
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    uVar3 = (int)((param_2 - uVar3) + ((uint)((int)(param_2 - uVar3) >> 0xb) >> 0x14)) >> 0xc;
    pbVar2 = (byte *)((uVar3 & 7) + 0x1014aaf0);
    bVar4 = *pbVar2;
    if ((*(byte *)(*piVar1 + (uVar3 >> 3)) & bVar4) == 0) {
      bVar4 = *(byte *)(*(int *)(param_1 + 0x28) + (uVar3 >> 3)) & bVar4;
      if (bVar4 == 0) {
        bVar5 = false;
      }
      else {
        (*pcVar6)();
        cVar7 = (*extraout_w11_00)(param_1);
        bVar5 = cVar7 == '\0' && bVar4 != 0;
      }
      if (!bVar5) {
        (*pcVar6)();
        cVar7 = (*extraout_w11_01)(param_1,uVar3);
        if (cVar7 == '\0') goto LAB_10037544;
      }
      bVar4 = *pbVar2;
      pbVar2 = (byte *)(*piVar1 + (uVar3 >> 3));
      *pbVar2 = *pbVar2 | bVar4;
      pbVar2 = (byte *)(*(int *)(param_1 + 0x28) + (uVar3 >> 3));
      *pbVar2 = *pbVar2 | bVar4;
    }
  }
LAB_10037544:
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 5;
  FUN_10140940(auStack_50);
  return 1;
}

