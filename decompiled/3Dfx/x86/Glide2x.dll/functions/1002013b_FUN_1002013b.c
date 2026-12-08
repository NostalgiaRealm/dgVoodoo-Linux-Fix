/*
 * FUN_1002013b at 1002013b
 * undefined __thiscall FUN_1002013b(void * this, int param_1)
 * Address ranges: 1002013b-100201d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002013b(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)((int)this + 0x138);
  if (((*(int *)(param_1 + 0xb4) != 0) || (*(int *)(param_1 + 0xb0) != 0)) &&
     (uVar2 = FUN_1003d153((void *)(*(int *)(*(int *)(*piVar1 + 0x3188) + 0x1344) + 4),'\0'),
     (char)uVar2 != '\0')) {
    FUN_1003d501(*(void **)(*(int *)(*piVar1 + 0x3188) + 0x1344),*(uint *)(param_1 + 0xb0),
                 *(uint *)(param_1 + 0xb4));
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    return;
  }
  FUN_10039b60(*(void **)(*(int *)(*piVar1 + 0x3180) + 0x176c0));
  return;
}

