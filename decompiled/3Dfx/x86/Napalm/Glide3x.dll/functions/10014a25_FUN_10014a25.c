/*
 * FUN_10014a25 at 10014a25
 * undefined __thiscall FUN_10014a25(void * this, int param_1)
 * Address ranges: 10014a25-10014ac6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10014a25(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)((int)this + 0x138);
  if (((*(int *)(param_1 + 0xb4) != 0) || (*(int *)(param_1 + 0xb0) != 0)) &&
     (uVar2 = FUN_10043691((void *)(*(int *)(*(int *)(*piVar1 + 0x3688) + 0x1344) + 4),'\0'),
     (char)uVar2 != '\0')) {
    FUN_10043a3a(*(void **)(*(int *)(*piVar1 + 0x3688) + 0x1344),*(uint *)(param_1 + 0xb0),
                 *(uint *)(param_1 + 0xb4));
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    return;
  }
  FUN_1004010f(*(void **)(*(int *)(*piVar1 + 0x3680) + 0x176c0));
  return;
}

