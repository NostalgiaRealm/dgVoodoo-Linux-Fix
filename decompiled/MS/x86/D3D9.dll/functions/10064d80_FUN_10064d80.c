/*
 * FUN_10064d80 at 10064d80
 * undefined __thiscall FUN_10064d80(void * this, uint * param_1, int * param_2, int param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10064d80-10064deb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10064d80(void *this,uint *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0x10;
  do {
    if (*(int *)(param_1[0x3d] + 0x2f0 + iVar2) != 0) {
      param_1[0xbe] = 0xffffffff;
      FUN_10064d16(this,param_1,param_2,
                   (uint *)(param_3 + *(int *)(param_1[0x3d] + 0x2f0 + iVar2) * 4),param_4,param_5);
      FUN_100c47f1((int *)param_1,param_2,0x3e);
    }
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

