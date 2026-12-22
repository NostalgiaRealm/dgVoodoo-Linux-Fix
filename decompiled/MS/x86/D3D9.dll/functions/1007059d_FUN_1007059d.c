/*
 * FUN_1007059d at 1007059d
 * undefined __thiscall FUN_1007059d(void * this, int param_1)
 * Address ranges: 1007059d-100705cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007059d(void *this,int param_1)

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

