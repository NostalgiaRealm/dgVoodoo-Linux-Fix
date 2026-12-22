/*
 * FUN_1800d0558 at 1800d0558
 * undefined8 __fastcall FUN_1800d0558(longlong * param_1, undefined4 * param_2)
 * Address ranges: 1800d0558-1800d0671
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800d0558(longlong *param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  undefined4 *puVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  iVar7 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar7) {
    uVar8 = 0x10;
    if (iVar7 != 0) {
      uVar8 = (ulonglong)(uint)(iVar7 * 2);
    }
    lVar3 = uVar8 * 0x18 + 8;
    if (0xfffffffffffffff7 < uVar8 * 0x18) {
      lVar3 = -1;
    }
    puVar4 = (ulonglong *)thunk_FUN_1800f9ccc(lVar3);
    if (puVar4 == (ulonglong *)0x0) {
      return 0;
    }
    *puVar4 = uVar8;
    puVar4 = puVar4 + 1;
    iVar7 = (int)uVar8;
    puVar5 = puVar4;
    if (iVar7 != 0) {
      do {
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5 = puVar5 + 3;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    uVar1 = *(uint *)((longlong)param_1 + 0xc);
    lVar3 = *param_1;
    for (uVar8 = 0; (uint)uVar8 < uVar1; uVar8 = (ulonglong)((uint)uVar8 + 1)) {
      FUN_1800d0740((undefined4 *)(puVar4 + uVar8 * 3),(undefined4 *)(lVar3 + uVar8 * 0x18));
    }
    lVar3 = *param_1;
    if (lVar3 != 0) {
      lVar9 = *(longlong *)(lVar3 + -8);
      lVar2 = lVar3 + lVar9 * 0x18;
      for (; lVar9 != 0; lVar9 = lVar9 + -1) {
        FUN_1800d06dc((longlong *)(lVar2 + -0x10));
        lVar2 = lVar2 + -0x18;
      }
      FUN_1800f9cf0((longlong *)(lVar3 + -8));
    }
    *param_1 = (longlong)puVar4;
    *(int *)((longlong)param_1 + 0xc) = iVar7;
  }
  uVar1 = *(uint *)(param_1 + 1);
  *(uint *)(param_1 + 1) = uVar1 + 1;
  puVar6 = FUN_1800d0740((undefined4 *)(*param_1 + (ulonglong)uVar1 * 0x18),param_2);
  return CONCAT71((int7)((ulonglong)puVar6 >> 8),1);
}

