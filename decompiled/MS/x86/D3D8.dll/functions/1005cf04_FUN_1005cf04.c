/*
 * FUN_1005cf04 at 1005cf04
 * undefined4 __thiscall FUN_1005cf04(void * this, void * param_1, int param_2)
 * Address ranges: 1005cf04-1005d01f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1005cf04(void *this,void *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  LPVOID local_24 [4];
  undefined4 *local_14;
  int local_10;
  
  FUN_1002d791(&local_14,0x200);
  puVar1 = (uint *)(param_2 + 0x18);
  iVar2 = FUN_100a1857((int *)&local_14,*puVar1);
  FUN_100a1c24(*puVar1,(int *)&local_14);
  FUN_1002d791(local_24,0x80);
  FUN_1005aaf5(param_2,extraout_ECX,(int *)local_24);
  FUN_1005b209(this,*(uint **)(param_2 + 0xc0),param_2,(int *)local_24);
  FUN_1005cdf5(param_2,(int *)local_24);
  FUN_100a15d8((int *)puVar1,(int *)local_24,0x3e);
  FUN_1005cea6((int *)&local_14,param_2);
  FUN_1005ce69((int *)&local_14,param_2);
  FUN_10055f25((int *)&local_14,param_2);
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100a1747((int *)&local_14,2);
  }
  uVar4 = 0;
  if (*(int *)(param_2 + 0x60) != 0) {
    do {
      FUN_100a1747((int *)&local_14,4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_2 + 0x60));
  }
  FUN_100a18a8((int *)&local_14,(int *)local_24,iVar2);
  FUN_100a170d(param_1,local_14,local_10 - (int)local_14);
  thunk_FUN_100ad7ec(local_24[0]);
  uVar3 = thunk_FUN_100ad7ec(local_14);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

