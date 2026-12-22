/*
 * FUN_1800d4548 at 1800d4548
 * undefined FUN_1800d4548(void)
 * Address ranges: 1800d4548-1800d4653
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800d4548(longlong *param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  ulonglong *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  iVar3 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar3) {
    uVar5 = iVar3 << 1;
    if (iVar3 == 0) {
      uVar5 = 0x10;
    }
    uVar9 = CONCAT44(0,uVar5);
    uVar8 = uVar9 * 0x18;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar9;
    if (SUB168(auVar6 * ZEXT816(0x18),8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar10 = uVar8 + 8;
    if (0xfffffffffffffff7 < uVar8) {
      lVar10 = -1;
    }
    puVar7 = (ulonglong *)thunk_FUN_1800ffaf8(lVar10);
    if (puVar7 == (ulonglong *)0x0) {
      return 0;
    }
    puVar2 = puVar7 + 1;
    *puVar7 = uVar9;
    puVar7 = puVar2;
    if (uVar5 != 0) {
      do {
        puVar7[1] = 0;
        puVar7[2] = 0;
        uVar9 = uVar9 - 1;
        puVar7 = puVar7 + 3;
      } while (uVar9 != 0);
    }
    uVar4 = *(uint *)((longlong)param_1 + 0xc);
    uVar8 = 0;
    lVar10 = *param_1;
    if (uVar4 != 0) {
      do {
        FUN_1800d46f8(puVar2 + uVar8 * 3,lVar10 + uVar8 * 0x18);
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < uVar4);
    }
    if (*param_1 != 0) {
      FUN_1800d4830();
    }
    *param_1 = (longlong)puVar2;
    *(uint *)((longlong)param_1 + 0xc) = uVar5;
  }
  uVar5 = *(uint *)(param_1 + 1);
  *(uint *)(param_1 + 1) = uVar5 + 1;
  FUN_1800d46f8(*param_1 + (ulonglong)uVar5 * 0x18,param_2);
  return 1;
}

