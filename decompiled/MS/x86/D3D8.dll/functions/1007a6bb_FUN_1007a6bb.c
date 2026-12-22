/*
 * FUN_1007a6bb at 1007a6bb
 * int __stdcall FUN_1007a6bb(int param_1, uint param_2)
 * Address ranges: 1007a6bb-1007a715
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007a6bb(int param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  int extraout_EDX;
  
  if (param_2 < *(uint *)(param_1 + -0x24)) {
    iVar1 = FUN_100228d5();
    puVar2 = &DAT_100bc938;
    if ((char)iVar1 == '\0') {
      puVar2 = &DAT_100bc92c;
    }
    iVar1 = extraout_EDX *
            *(int *)(puVar2 + *(int *)(*(int *)(param_1 + -0x28) + param_2 * 4) * 0x230);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

