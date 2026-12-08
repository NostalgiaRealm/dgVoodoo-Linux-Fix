/*
 * FUN_10021d6f at 10021d6f
 * undefined __cdecl FUN_10021d6f(int * param_1)
 * Address ranges: 10021d6f-10021db9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10021d6f(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[0xb];
  FUN_10027180((void *)(iVar1 + 0x3950),0,0);
  FUN_1003ed30(*(void **)(*(int *)(iVar1 + 0x3188) + 0x1344),*(uint *)(iVar1 + 0x31a8),
               (void *)(*(int *)(iVar1 + 0x3188) + 0x1470),(int)(param_1 + 1),iVar2);
  return;
}

