/*
 * FUN_100016f0 at 100016f0
 * undefined FUN_100016f0(void)
 * Address ranges: 100016f0-1000193f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_100016f0(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  byte bVar13;
  uint uVar14;
  
  uVar11 = DAT_1015cfec;
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar4 = 0;
  if (param_1 != 0) {
    iVar4 = param_1 + 0x60;
  }
  piVar1 = (int *)(param_1 + 100);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar9 = (*extraout_w11)(uVar11,&DAT_10148070);
  uVar14 = 0;
  while( true ) {
    if (uVar9 <= uVar14) {
      uVar14 = 0;
      bVar13 = 1;
      while( true ) {
        if (*(uint *)(param_1 + 0x68) <= uVar14) {
          return bVar13;
        }
        uVar11 = (*pcVar7)();
        bVar8 = (*extraout_w11_01)(uVar11,iVar4);
        bVar13 = bVar8 & bVar13;
        if (bVar13 == 0) break;
        uVar14 = uVar14 + 1;
      }
      for (; uVar14 != 0; uVar14 = uVar14 - 1) {
        uVar11 = (*pcVar7)();
        (*extraout_w11_02)(uVar11,iVar4);
      }
      FUN_1011e2b0(*piVar1);
      *piVar1 = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(uint *)(param_1 + 0x68) = 0;
      return 0;
    }
    (*pcVar7)();
    iVar10 = (*extraout_w11_00)(uVar11,&DAT_10148070,uVar14);
    if (iVar10 == 0) break;
    puVar2 = (uint *)(param_1 + 0x6c);
    puVar3 = (uint *)(param_1 + 0x68);
    uVar5 = *puVar2;
    if (*puVar3 == uVar5) {
      uVar6 = uVar5 << 1;
      if (uVar5 == 0) {
        uVar6 = 0x10;
      }
      iVar12 = uVar6 * 4;
      if (uVar6 >> 0x1e != 0) {
        iVar12 = -1;
      }
      iVar12 = FUN_1011e290(iVar12);
      if (iVar12 == 0) {
        return 0;
      }
      FUN_1011ec30(iVar12,*piVar1,((ulonglong)*puVar2 & 0x3fffffff) << 2);
      FUN_1011e2b0(*piVar1);
      *piVar1 = iVar12;
      *puVar2 = uVar6;
    }
    uVar14 = uVar14 + 1;
    *(int *)(*piVar1 + *puVar3 * 4) = iVar10;
    *puVar3 = *puVar3 + 1;
  }
  return 0;
}

