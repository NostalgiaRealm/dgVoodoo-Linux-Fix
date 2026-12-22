/*
 * FUN_10006805 at 10006805
 * uint __fastcall FUN_10006805(int param_1)
 * Address ranges: 10006805-100068fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10006805(int param_1)

{
  int *piVar1;
  int iVar2;
  SIZE_T SVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  piVar1 = (int *)(param_1 + 0x214);
  if (*(uint *)(param_1 + 0x218) != 0) {
    do {
      if (*(int *)(*piVar1 + uVar6 * 4) == 0) {
        if (uVar6 == 0xffffffff) goto LAB_1000683b;
        goto LAB_100068aa;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x218));
  }
  uVar6 = 0xffffffff;
LAB_1000683b:
  iVar2 = *(int *)(param_1 + 0x21c);
  if (*(int *)(param_1 + 0x218) == iVar2) {
    uVar5 = 0x10;
    if (iVar2 != 0) {
      uVar5 = iVar2 * 2;
    }
    SVar3 = (SIZE_T)((ulonglong)uVar5 * 4);
    if ((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) {
      SVar3 = 0xffffffff;
    }
    puVar4 = (undefined4 *)FUN_1005cbb9(SVar3);
    if (puVar4 == (undefined4 *)0x0) goto LAB_100068a6;
    FUN_1005ce30(puVar4,(undefined4 *)*piVar1,*(int *)(param_1 + 0x21c) << 2);
    thunk_FUN_1005cb9c((LPVOID)*piVar1);
    *piVar1 = (int)puVar4;
    *(uint *)(param_1 + 0x21c) = uVar5;
  }
  *(undefined4 *)(*piVar1 + *(int *)(param_1 + 0x218) * 4) = 0;
  *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
  uVar6 = *(int *)(param_1 + 0x218) - 1;
LAB_100068a6:
  uVar5 = uVar6;
  if (uVar6 != 0xffffffff) {
LAB_100068aa:
    uVar5 = 0xffffffff;
    puVar4 = (undefined4 *)FUN_1005cb85(0xa5c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_10005aac(puVar4);
    }
    *(undefined4 **)(*piVar1 + uVar6 * 4) = puVar4;
    if (*(int *)(*piVar1 + uVar6 * 4) != 0) {
      FUN_1005cdfc(*(int **)(*piVar1 + uVar6 * 4),0,0xa5c);
      uVar5 = uVar6;
    }
  }
  return uVar5;
}

