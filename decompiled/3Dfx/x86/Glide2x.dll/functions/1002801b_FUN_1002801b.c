/*
 * FUN_1002801b at 1002801b
 * undefined __fastcall FUN_1002801b(int param_1)
 * Address ranges: 1002801b-100280bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002801b(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_10027995(param_1);
  iVar2 = (**(code **)(**(int **)(param_1 + 0xbc) + 8))(*(int **)(param_1 + 0xbc));
  piVar1 = *(int **)(param_1 + 0xbc);
  if (iVar2 == 1) {
    FUN_1003bf46(*(void **)(param_1 + 0xa4),piVar1);
  }
  else {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  FUN_1003bf46(*(void **)(param_1 + 0xa4),*(int **)(param_1 + 0xb8));
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_1003cc55(*(void **)(*(int *)(param_1 + 0xa8) + 0x161c),*(uint *)(param_1 + 0xc4),2,(int *)0x0,
               0,0);
  FUN_1003cc55(*(void **)(*(int *)(param_1 + 0xa8) + 0x1618),*(uint *)(param_1 + 0xc0),2,(int *)0x0,
               0,0);
  *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  return;
}

