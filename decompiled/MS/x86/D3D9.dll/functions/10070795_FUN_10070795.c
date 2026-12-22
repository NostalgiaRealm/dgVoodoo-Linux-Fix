/*
 * FUN_10070795 at 10070795
 * undefined4 __thiscall FUN_10070795(void * this, void * param_1, uint param_2)
 * Address ranges: 10070795-100708c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10070795(void *this,void *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  LPVOID local_28 [4];
  undefined4 *local_18;
  int local_14;
  
  FUN_1006c3e9(param_2);
  FUN_10036a6e(&local_18,0x200);
  puVar1 = (uint *)(param_2 + 0x18);
  iVar2 = FUN_100c4a70((int *)&local_18,*puVar1);
  FUN_100c4e45(*puVar1,(int *)&local_18);
  FUN_10036a6e(local_28,0x80);
  FUN_100705cd(this,(int *)local_28,param_2);
  FUN_100c47f1((int *)puVar1,(int *)local_28,0x3e);
  FUN_1006c4fe((int *)&local_18,param_2);
  uVar4 = 0;
  if (*(char *)(param_2 + 0x1b3) == '\0') {
    for (; uVar4 < *(uint *)(param_2 + 0x148); uVar4 = uVar4 + 1) {
      FUN_100c4f84((int *)&local_18);
    }
  }
  else {
    do {
      if (*(char *)(param_2 + 0x124 + uVar4) != '\0') {
        FUN_100c4f84((int *)&local_18);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x11);
  }
  FUN_10069b6f((int *)&local_18,param_2);
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100c4960((int *)&local_18,2);
  }
  FUN_100c4ac1((int *)&local_18,(int *)local_28,iVar2);
  FUN_100c4926(param_1,local_18,local_14 - (int)local_18);
  thunk_FUN_100d0aac(local_28[0]);
  uVar3 = thunk_FUN_100d0aac(local_18);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

