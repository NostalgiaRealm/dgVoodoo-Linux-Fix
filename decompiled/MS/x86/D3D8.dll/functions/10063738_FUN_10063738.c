/*
 * FUN_10063738 at 10063738
 * undefined __fastcall FUN_10063738(int param_1)
 * Address ranges: 10063738-100637a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10063738(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    uVar1 = *(uint *)(param_1 + 0x28);
    if (uVar1 == 0) {
      uVar1 = *(uint *)(param_1 + 0x20);
    }
    FUN_10062810((void *)(param_1 + 0xac),uVar1,*(uint *)(param_1 + 0x24));
    FUN_10062810((void *)(param_1 + 0x48),*(uint *)(param_1 + 0x2c),*(uint *)(param_1 + 0x24));
    FUN_10062810((void *)(param_1 + 0x68),*(uint *)(param_1 + 0x20),*(uint *)(param_1 + 0x24));
    thunk_FUN_100ae36c(*(LPVOID *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    piVar2 = (int *)(*(int *)(param_1 + 0x40) + 0x49c);
    *(undefined1 *)(param_1 + 0xd8) = 0;
    LOCK();
    if (param_1 == *piVar2) {
      *piVar2 = 0;
    }
    UNLOCK();
  }
  return;
}

