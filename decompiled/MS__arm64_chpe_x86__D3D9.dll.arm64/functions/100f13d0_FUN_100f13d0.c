/*
 * FUN_100f13d0 at 100f13d0
 * undefined FUN_100f13d0(void)
 * Address ranges: 100f13d0-100f145f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100f13d0(int param_1)

{
  undefined8 uVar1;
  
  if (((((*(int *)(param_1 + 0x6d0) == 0) ||
        (*(int *)(*(int *)(param_1 + 0x18) + 0x28) == 0x4c4c554e)) &&
       ((*(int *)(param_1 + 0x1c) == 0 || (*(int *)(*(int *)(param_1 + 0x1c) + 0x28) == 0x4c4c554e))
       )) && ((*(int *)(param_1 + 0x20) == 0 ||
              (*(int *)(*(int *)(param_1 + 0x20) + 0x28) == 0x4c4c554e)))) &&
     ((*(int *)(param_1 + 0x24) == 0 || (*(int *)(*(int *)(param_1 + 0x24) + 0x28) == 0x4c4c554e))))
  {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

