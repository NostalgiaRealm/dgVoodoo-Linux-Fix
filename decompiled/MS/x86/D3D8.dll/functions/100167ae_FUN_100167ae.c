/*
 * FUN_100167ae at 100167ae
 * undefined __fastcall FUN_100167ae(int param_1)
 * Address ranges: 100167ae-100167f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100167ae(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_44 [16];
  
  if (*(char *)(param_1 + 0x9d4) == '\0') {
    piVar1 = FUN_1002132b((void *)(*(int *)(param_1 + 0xabc) + 0x280),local_44,
                          *(int *)(param_1 + 0xabc));
    piVar3 = (int *)(*(int *)(param_1 + 0xabc) + 0x8540);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar3 = piVar3 + 1;
    }
    *(undefined1 *)(param_1 + 0x9d4) = 1;
  }
  return;
}

