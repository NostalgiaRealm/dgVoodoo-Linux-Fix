/*
 * FUN_1003bf24 at 1003bf24
 * undefined __thiscall FUN_1003bf24(void * this, int param_1)
 * Address ranges: 1003bf24-1003bf53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003bf24(void *this,int param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0x18e);
  *pbVar1 = *pbVar1 & 0xf0;
  if ((*pbVar1 == 0) && (*(int *)(param_1 + 0x178) != 0)) {
    (**(code **)(*(int *)this + 4))(param_1,*(int *)(param_1 + 0x178));
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  return;
}

