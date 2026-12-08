/*
 * FUN_10016146 at 10016146
 * undefined __fastcall FUN_10016146(int param_1)
 * Address ranges: 10016146-100162df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10016146(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  undefined4 uStack_14;
  
  FUN_10036c60(*(int *)(param_1 + 0x3188) + 0x11c0);
  puVar1 = *(undefined4 **)(param_1 + 0x3194);
  piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x3188) + 0x1340) + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003911c(puVar1);
    FUN_1004fc76(puVar1);
  }
  FUN_1003bc79(*(void **)(param_1 + 0x3180),*(int **)(param_1 + 0x3198));
  FUN_1003bc79(*(void **)(param_1 + 0x3180),*(int **)(param_1 + 0x31a8));
  *(undefined4 *)(param_1 + 0x31a8) = 0;
  FUN_1003bc9d(*(void **)(param_1 + 0x3180),*(uint *)(param_1 + 0x31b4));
  FUN_1003bc9d(*(void **)(param_1 + 0x3180),*(uint *)(param_1 + 0x31b0));
  (**(code **)(**(int **)(param_1 + 0x31b4) + 8))(*(int **)(param_1 + 0x31b4));
  (**(code **)(**(int **)(param_1 + 0x31b0) + 8))(*(int **)(param_1 + 0x31b0));
  *(undefined4 *)(param_1 + 0x31b4) = 0;
  *(undefined4 *)(param_1 + 0x31b0) = 0;
  FUN_1003bc79(*(void **)(param_1 + 0x3180),*(int **)(param_1 + 0x31ac));
  *(undefined4 *)(param_1 + 0x31ac) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x318c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003c07c(puVar1);
    FUN_1004fc76(puVar1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x31a4);
  *(undefined4 *)(param_1 + 0x318c) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003911c(puVar1);
    FUN_1004fc76(puVar1);
  }
  FUN_1003bc79(*(void **)(param_1 + 0x3180),*(int **)(param_1 + 0x319c));
  FUN_1003bc79(*(void **)(param_1 + 0x3180),*(int **)(param_1 + 0x31a0));
  *(undefined4 *)(param_1 + 0x31a4) = 0;
  *(undefined4 *)(param_1 + 0x319c) = 0;
  *(undefined4 *)(param_1 + 0x31a0) = 0;
  FUN_1003c99c(*(void **)(*(int *)(param_1 + 0x3188) + 0x161c),*(uint *)(param_1 + 0x31b8),2,piVar2,
               uStack_14,unaff_EBX);
  *(undefined4 *)(param_1 + 0x31b8) = 0xffffffff;
  return;
}

