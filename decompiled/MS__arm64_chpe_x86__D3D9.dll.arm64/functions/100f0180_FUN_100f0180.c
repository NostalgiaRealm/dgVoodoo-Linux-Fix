/*
 * FUN_100f0180 at 100f0180
 * undefined FUN_100f0180(void)
 * Address ranges: 100f0180-100f0357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f0180(int param_1,int param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *pcVar15;
  undefined8 uVar16;
  undefined1 auStack_50 [16];
  
  iVar13 = param_1 + param_3 * 0x10;
  puVar1 = (undefined8 *)(iVar13 + 0x67e8);
  uVar9 = param_5 & 0x3fffffff;
  uVar8 = uVar9 << 1;
  puVar4 = puVar1;
  uVar7 = uVar8;
  puVar3 = param_4;
  uVar10 = uVar9;
  while (uVar10 != 0) {
    uVar16 = *puVar3;
    puVar3 = puVar3 + 1;
    *puVar4 = uVar16;
    puVar4 = puVar4 + 1;
    uVar7 = uVar7 - 1;
    uVar10 = uVar7;
  }
  FUN_1017bcf0(auStack_50);
  uVar12 = (ulonglong)(iVar13 + 0xb040);
  uVar14 = uVar12;
  while (uVar9 != 0) {
    uVar16 = *param_4;
    param_4 = param_4 + 1;
    *(undefined8 *)uVar14 = uVar16;
    uVar14 = ZEXT48((undefined8 *)uVar14 + 1);
    uVar8 = uVar8 - 1;
    uVar9 = uVar8;
  }
  param_5 = param_3 + param_5;
  uVar14 = (ulonglong)param_5;
  if ((param_2 != 0) && (iVar13 = 0, *(short *)(param_2 + 0x810) != -1)) {
    do {
      iVar2 = param_2 + iVar13 * 2;
      uVar5 = *(ushort *)(iVar2 + 0x810);
      if (param_5 < uVar5) break;
      uVar6 = *(ushort *)(iVar2 + 0x812);
      if (param_3 <= uVar6) {
        uVar7 = param_3;
        if (param_3 <= uVar5) {
          uVar7 = (uint)uVar5;
        }
        uVar8 = (uint)uVar6;
        if (param_5 <= uVar6) {
          uVar8 = param_5;
        }
        uVar9 = uVar8 - uVar7 & 0x3fffffff;
        uVar8 = uVar9 << 1;
        puVar3 = (undefined8 *)(*(int *)(param_2 + 8) + uVar7 * 0x10 + 0x490c);
        puVar4 = (undefined8 *)(param_1 + uVar7 * 0x10 + 0xb040);
        while (uVar9 != 0) {
          uVar16 = *puVar3;
          puVar3 = puVar3 + 1;
          *puVar4 = uVar16;
          puVar4 = puVar4 + 1;
          uVar8 = uVar8 - 1;
          uVar9 = uVar8;
        }
      }
      iVar13 = iVar13 + 2;
    } while (*(short *)(param_2 + iVar13 * 2 + 0x810) != -1);
  }
  if (*(char *)(param_1 + 0x11) == '\0') {
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar12 = uVar12 & 0xffffffff;
    pcVar15 = extraout_w11;
  }
  else {
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar12 = ZEXT48(puVar1);
    pcVar15 = extraout_w11_00;
  }
  (*pcVar15)(uVar11,param_3,uVar14 & 0xffffffff,uVar12);
  FUN_1017bda0(auStack_50);
  return;
}

