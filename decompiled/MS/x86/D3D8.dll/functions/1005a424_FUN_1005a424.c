/*
 * FUN_1005a424 at 1005a424
 * undefined __thiscall FUN_1005a424(void * this, int param_1, byte param_2)
 * Address ranges: 1005a424-1005a457
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005a424(void *this,int param_1,byte param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0x1a4);
  *pbVar1 = *pbVar1 & ~param_2;
  if ((*pbVar1 == 0) && (*(int *)(param_1 + 0x18c) != 0)) {
    (**(code **)(*(int *)this + 4))(param_1,*(int *)(param_1 + 0x18c));
    *(undefined4 *)(param_1 + 0x18c) = 0;
  }
  return;
}

