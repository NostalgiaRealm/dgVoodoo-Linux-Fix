/*
 * FUN_1007bdd5 at 1007bdd5
 * undefined __stdcall FUN_1007bdd5(int param_1, int param_2, int param_3)
 * Address ranges: 1007bdd5-1007be4a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007bdd5(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3;
  if ((((param_2 == 0) || (param_2 == 1)) && (param_3 != 0)) && (*(char *)(param_1 + -0x20) == '\0')
     ) {
    FUN_100038a1((void *)((int)&param_2 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
    (**(code **)(**(int **)(param_1 + -0x4dbc) + 0x50))
              (*(undefined4 *)(**(int **)(param_1 + -0x4e10) + 0xa8),iVar1,iVar1 + 0x200,
               iVar1 + 0x400,0x477fff00);
    FUN_100038ea((char *)((int)&param_2 + 3));
  }
  return;
}

