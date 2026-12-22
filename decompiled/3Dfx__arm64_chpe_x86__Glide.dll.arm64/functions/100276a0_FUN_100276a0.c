/*
 * FUN_100276a0 at 100276a0
 * undefined FUN_100276a0(void)
 * Address ranges: 100276a0-1002776f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100276a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  FUN_1006f138(*(undefined4 *)(param_1 + 0x3180),*(undefined4 *)(param_1 + 0x3184),param_2,param_3,
               param_4,param_5);
  if (*(char *)(param_1 + 0x37b8) == '\0') {
    iVar1 = *(int *)(param_1 + 0x37bc);
    FUN_1006efc8(*(undefined4 *)(iVar1 + 0x3180),*(undefined4 *)(iVar1 + 0x3184),0);
    iVar1 = *(int *)(param_1 + 0x37bc);
    FUN_1006f098(*(undefined4 *)(iVar1 + 0x3180),*(undefined4 *)(iVar1 + 0x3184),
                 *(undefined4 *)(param_1 + 0x37d8),0x2a);
    *(undefined1 *)(param_1 + 0x37b8) = 1;
  }
  return;
}

