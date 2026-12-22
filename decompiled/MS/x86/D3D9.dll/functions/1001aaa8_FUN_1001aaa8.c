/*
 * FUN_1001aaa8 at 1001aaa8
 * undefined __fastcall FUN_1001aaa8(int param_1)
 * Address ranges: 1001aaa8-1001aafb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001aaa8(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_44 [16];
  
  if (*(char *)(param_1 + 0xc9b) == '\0') {
    FUN_1001aa57(param_1);
    piVar1 = FUN_10028bac((void *)(*(int *)(param_1 + 0xd80) + 0x85c0),local_44,param_1 + 0xd18);
    piVar3 = (int *)(*(int *)(param_1 + 0xd80) + 0x8600);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar3 = piVar3 + 1;
    }
    *(undefined1 *)(param_1 + 0xc9b) = 1;
  }
  return;
}

