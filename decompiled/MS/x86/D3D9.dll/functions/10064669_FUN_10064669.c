/*
 * FUN_10064669 at 10064669
 * undefined __thiscall FUN_10064669(void * this, uint * param_1, int * param_2, int param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10064669-100646cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10064669(void *this,uint *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1[0x3d] + 0x2f0 + uVar1 * 4) != 0) {
      param_1[0xbe] = 0xffffffff;
      FUN_100645ff(this,param_1,param_2,
                   (uint *)(param_3 + *(int *)(param_1[0x3d] + 0x2f0 + uVar1 * 4) * 4),param_4,
                   param_5);
      FUN_100c3f11((int *)param_1,param_2,0x3e);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return;
}

