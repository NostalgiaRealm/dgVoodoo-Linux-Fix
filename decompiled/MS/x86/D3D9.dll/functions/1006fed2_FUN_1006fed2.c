/*
 * FUN_1006fed2 at 1006fed2
 * undefined __thiscall FUN_1006fed2(void * this, int param_1)
 * Address ranges: 1006fed2-1006ff01
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006fed2(void *this,int param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0x1ae);
  *pbVar1 = *pbVar1 & 0xf0;
  if ((*pbVar1 == 0) && (*(int *)(param_1 + 0x198) != 0)) {
    (**(code **)(*(int *)this + 4))(param_1,*(int *)(param_1 + 0x198));
    *(undefined4 *)(param_1 + 0x198) = 0;
  }
  return;
}

