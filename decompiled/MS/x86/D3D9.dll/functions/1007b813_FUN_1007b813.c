/*
 * FUN_1007b813 at 1007b813
 * undefined __fastcall FUN_1007b813(int param_1)
 * Address ranges: 1007b813-1007b872
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007b813(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x151) != '\0') {
    FUN_10077bc8((void *)(param_1 + 0xe8),*(uint *)(param_1 + 0x20),*(uint *)(param_1 + 0x24));
    FUN_10077bc8((void *)(param_1 + 0x108),*(uint *)(param_1 + 0x20),*(uint *)(param_1 + 0x24));
    uVar1 = *(uint *)(param_1 + 0x28);
    if (uVar1 == 0) {
      uVar1 = *(uint *)(param_1 + 0x20);
    }
    FUN_10077bc8((void *)(param_1 + 0x128),uVar1,*(uint *)(param_1 + 0x24));
    piVar2 = (int *)(*(int *)(param_1 + 0x40) + 0x49c);
    LOCK();
    if (param_1 == *piVar2) {
      *piVar2 = 0;
    }
    UNLOCK();
  }
  FUN_10078ccd(param_1);
  return;
}

