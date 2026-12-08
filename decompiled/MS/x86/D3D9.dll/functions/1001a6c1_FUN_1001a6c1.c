/*
 * FUN_1001a6c1 at 1001a6c1
 * undefined __fastcall FUN_1001a6c1(int param_1)
 * Address ranges: 1001a6c1-1001a709
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001a6c1(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_44 [16];
  
  if (*(char *)(param_1 + 0xc98) == '\0') {
    piVar1 = FUN_10028a8b((void *)(*(int *)(param_1 + 0xd80) + 0x280),local_44,
                          *(int *)(param_1 + 0xd80));
    piVar3 = (int *)(*(int *)(param_1 + 0xd80) + 0x8540);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar3 = piVar3 + 1;
    }
    *(undefined1 *)(param_1 + 0xc98) = 1;
  }
  return;
}

