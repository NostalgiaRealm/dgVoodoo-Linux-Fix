/*
 * FUN_18000c188 at 18000c188
 * undefined8 __cdecl FUN_18000c188(longlong * param_1, undefined4 * param_2)
 * Address ranges: 18000c188-18000c293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18000c188(longlong *param_1,undefined4 *param_2)

{
  uint uVar1;
  SIZE_T SVar2;
  ulonglong *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  ulonglong *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  iVar4 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar4) {
    uVar6 = iVar4 << 1;
    if (iVar4 == 0) {
      uVar6 = 0x10;
    }
    uVar10 = CONCAT44(0,uVar6);
    uVar9 = uVar10 * 0x18;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar10;
    if (SUB168(auVar7 * ZEXT816(0x18),8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    SVar2 = uVar9 + 8;
    if (0xfffffffffffffff7 < uVar9) {
      SVar2 = 0xffffffffffffffff;
    }
    puVar8 = (ulonglong *)thunk_FUN_1800604e0(SVar2);
    if (puVar8 == (ulonglong *)0x0) {
      return 0;
    }
    puVar3 = puVar8 + 1;
    *puVar8 = uVar10;
    puVar8 = puVar3;
    if (uVar6 != 0) {
      do {
        puVar8[1] = 0;
        puVar8[2] = 0;
        uVar10 = uVar10 - 1;
        puVar8 = puVar8 + 3;
      } while (uVar10 != 0);
    }
    uVar5 = *(uint *)((longlong)param_1 + 0xc);
    uVar9 = 0;
    lVar11 = *param_1;
    if (uVar5 != 0) {
      do {
        FUN_18000c3e8((undefined4 *)(puVar3 + uVar9 * 3),(undefined4 *)(lVar11 + uVar9 * 0x18));
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar1;
      } while (uVar1 < uVar5);
    }
    if (*param_1 != 0) {
      FUN_18000c520(*param_1);
    }
    *param_1 = (longlong)puVar3;
    *(uint *)((longlong)param_1 + 0xc) = uVar6;
  }
  uVar6 = *(uint *)(param_1 + 1);
  *(uint *)(param_1 + 1) = uVar6 + 1;
  FUN_18000c3e8((undefined4 *)(*param_1 + (ulonglong)uVar6 * 0x18),param_2);
  return 1;
}

