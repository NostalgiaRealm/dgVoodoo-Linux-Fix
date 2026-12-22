/*
 * FUN_100c94f0 at 100c94f0
 * undefined FUN_100c94f0(void)
 * Address ranges: 100c94f0-100c96b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100c94f0(int param_1,int param_2)

{
  short *psVar1;
  undefined8 *puVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined8 uVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_50 [16];
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x5944) = 0;
    *(undefined4 *)(param_1 + 0x589c) = 0;
    uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_01)(uVar10,0);
    uVar16 = 1;
  }
  else {
    uVar16 = 0;
    iVar9 = FUN_100d35b0(param_1 + 0x591c,param_2);
    if (iVar9 != 0) {
      puVar13 = (undefined4 *)(iVar9 + 4);
      *(int *)(param_1 + 0x5944) = param_2;
      *(undefined4 *)(param_1 + 0x589c) = *puVar13;
      pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar10,*puVar13);
      iVar3 = *(int *)(iVar9 + 8);
      psVar1 = (short *)(iVar9 + 0xc);
      FUN_101407f0(auStack_50);
      iVar17 = 0;
      if (*psVar1 != -1) {
        do {
          uVar4 = psVar1[iVar17 * 2];
          uVar5 = *(ushort *)(iVar9 + 0xe + iVar17 * 4);
          uVar11 = (ulonglong)uVar5;
          uVar12 = (ulonglong)(iVar3 + 0x4c + (uint)uVar4 * 0x10);
          puVar2 = (undefined8 *)(param_1 + (uVar4 + 0x533) * 0x10);
          uVar7 = (uint)uVar5 - (uint)uVar4 & 0x3fffffff;
          uVar6 = uVar7 << 1;
          uVar15 = uVar12;
          while (uVar7 != 0) {
            puVar14 = (undefined8 *)uVar15;
            uVar15 = ZEXT48(puVar14 + 1);
            *puVar2 = *puVar14;
            puVar2 = puVar2 + 1;
            uVar6 = uVar6 - 1;
            uVar7 = uVar6;
          }
          auVar18 = (*pcVar8)();
          (*extraout_w11_00)(auVar18._0_8_ & 0xffffffff,auVar18._8_8_ & 0xffffffff,
                             uVar11 & 0xffffffff,uVar12 & 0xffffffff);
          iVar17 = iVar17 + 1;
        } while (psVar1[iVar17 * 2] != -1);
      }
      uVar16 = 1;
      FUN_101408a0(auStack_50);
    }
  }
  *(undefined1 *)(param_1 + 0xa00) = 1;
  return uVar16;
}

