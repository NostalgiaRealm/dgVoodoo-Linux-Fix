/*
 * FUN_10072c56 at 10072c56
 * undefined4 __thiscall FUN_10072c56(void * this, void * param_1, uint param_2)
 * Address ranges: 10072c56-10072db7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10072c56(void *this,void *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  undefined4 *local_34;
  int local_30;
  LPVOID local_24 [4];
  undefined4 *local_14;
  int local_10;
  
  FUN_10036f29(&local_14,0x200);
  puVar1 = (uint *)(param_2 + 0x18);
  iVar2 = FUN_100c4190((int *)&local_14,*puVar1);
  FUN_100c455d(*puVar1,(int *)&local_14);
  FUN_10036f29(local_24,0x80);
  FUN_100705ef(param_2,extraout_ECX,(int *)local_24);
  FUN_10070e70(this,*(uint **)(param_2 + 0xc0),param_2,(int *)local_24);
  FUN_10036f29(&local_34,0x80);
  FUN_1006bbfe(this,*(int *)(param_2 + 0xc0),param_2,(int *)&local_34);
  FUN_10072a8c(param_2,(int *)local_24);
  FUN_100c3f11((int *)puVar1,(int *)local_24,0x3e);
  FUN_100c4046(local_24,local_34,local_30 - (int)local_34);
  FUN_10072bf8((int *)&local_14,param_2);
  FUN_1006a055(param_2,(int *)&local_14);
  FUN_10072b58((int *)&local_14,param_2);
  FUN_100693d0((int *)&local_14,param_2);
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100c4080((int *)&local_14,2);
  }
  uVar4 = 0;
  if (*(int *)(param_2 + 0x60) != 0) {
    do {
      FUN_100c4080((int *)&local_14,4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_2 + 0x60));
  }
  FUN_100c41e1((int *)&local_14,(int *)local_24,iVar2);
  FUN_100c4046(param_1,local_14,local_10 - (int)local_14);
  thunk_FUN_100d019c(local_34);
  thunk_FUN_100d019c(local_24[0]);
  uVar3 = thunk_FUN_100d019c(local_14);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

