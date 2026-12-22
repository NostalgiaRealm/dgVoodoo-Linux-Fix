/*
 * FUN_18001218c at 18001218c
 * longlong __fastcall FUN_18001218c(longlong * param_1, uint * param_2, undefined4 * param_3)
 * Address ranges: 18001218c-18001237b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18001218c(longlong *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar5 = *(uint *)(param_1 + 2);
  uVar8 = 0;
  uVar9 = (ulonglong)*param_2;
  uVar7 = 0;
  if (uVar5 != 0) {
    do {
      uVar6 = uVar5 + uVar8 >> 1;
      uVar7 = (ulonglong)uVar6;
      uVar3 = *(ulonglong *)(param_1[1] + uVar7 * 0x28);
      if (uVar3 <= uVar9) {
        if (uVar9 <= uVar3) break;
        uVar8 = uVar6 + 1;
        uVar7 = (ulonglong)uVar8;
        uVar6 = uVar5;
      }
      uVar5 = uVar6;
    } while (uVar5 != uVar8);
  }
  if (((uint)uVar7 == *(uint *)(param_1 + 2)) ||
     (*(ulonglong *)(param_1[1] + uVar7 * 0x28) != uVar9)) {
    iVar1 = *(int *)((longlong)param_1 + 0x14);
    if (iVar1 == (int)param_1[2]) {
      uVar3 = (ulonglong)(uint)(iVar1 * 2);
      if (iVar1 == 0) {
        uVar3 = 0x10;
      }
      lVar4 = thunk_FUN_1800f9ccc(uVar3 * 0x28);
      if (lVar4 != 0) {
        uVar10 = 0;
        while( true ) {
          uVar5 = *(uint *)(param_1 + 2);
          if (uVar5 <= (uint)uVar10) break;
          *(undefined8 *)(lVar4 + 0x18 + uVar10 * 0x28) = 0;
          *(undefined8 *)(lVar4 + 0x20 + uVar10 * 0x28) = 0;
          lVar2 = param_1[1];
          *(undefined8 *)(lVar4 + uVar10 * 0x28) = *(undefined8 *)(lVar2 + uVar10 * 0x28);
          *(undefined4 *)(lVar4 + 8 + uVar10 * 0x28) = *(undefined4 *)(lVar2 + 8 + uVar10 * 0x28);
          FUN_18001237c((undefined4 *)(lVar4 + 0x10 + uVar10 * 0x28),
                        (undefined4 *)(lVar2 + uVar10 * 0x28 + 0x10));
          FUN_1800f9cf0(*(LPVOID *)(param_1[1] + 0x18 + uVar10 * 0x28));
          uVar10 = (ulonglong)((uint)uVar10 + 1);
        }
        for (; uVar5 < (uint)uVar3; uVar5 = uVar5 + 1) {
          *(undefined8 *)(lVar4 + 0x18 + (ulonglong)uVar5 * 0x28) = 0;
          *(undefined8 *)(lVar4 + 0x20 + (ulonglong)uVar5 * 0x28) = 0;
        }
        FUN_1800f9cf0((LPVOID)*param_1);
        *param_1 = lVar4;
        param_1[1] = lVar4;
        *(uint *)((longlong)param_1 + 0x14) = (uint)uVar3;
      }
    }
    uVar5 = *(uint *)(param_1 + 2);
    if (*(uint *)((longlong)param_1 + 0x14) != uVar5) {
      while ((uint)uVar7 < uVar5) {
        lVar2 = param_1[1];
        uVar3 = (ulonglong)(uVar5 - 1);
        *(undefined8 *)(lVar2 + (ulonglong)uVar5 * 0x28) = *(undefined8 *)(lVar2 + uVar3 * 0x28);
        lVar4 = (ulonglong)uVar5 * 5 + 2;
        *(undefined4 *)(lVar2 + -8 + lVar4 * 8) = *(undefined4 *)(lVar2 + 8 + uVar3 * 0x28);
        FUN_18001237c((undefined4 *)(lVar2 + lVar4 * 8),(undefined4 *)(lVar2 + (uVar3 * 5 + 2) * 8))
        ;
        uVar5 = uVar5 - 1;
      }
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      *(uint *)(param_1[1] + 8 + uVar7 * 0x28) = *param_2;
      FUN_18001237c((undefined4 *)(param_1[1] + 0x10 + uVar7 * 0x28),param_3);
      *(ulonglong *)(param_1[1] + uVar7 * 0x28) = uVar9;
    }
  }
  else {
    FUN_18001237c((undefined4 *)(param_1[1] + 0x10 + uVar7 * 0x28),param_3);
  }
  return param_1[1] + uVar7 * 0x28 + 8;
}

