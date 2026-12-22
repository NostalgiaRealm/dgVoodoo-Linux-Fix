/*
 * FUN_100201d8 at 100201d8
 * undefined __thiscall FUN_100201d8(void * this, int param_1, undefined4 * param_2, byte param_3)
 * Address ranges: 100201d8-10020339
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100201d8(void *this,int param_1,undefined4 *param_2,byte param_3)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  uint local_60 [10];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_c;
  
  iVar4 = (uint)param_3 * 0x20;
  local_60[1] = 0;
  local_38 = *(undefined4 *)(param_1 + 0xe4 + iVar4);
  local_28 = *(undefined4 *)(param_1 + 0xf4 + iVar4);
  local_24 = *(undefined4 *)(param_1 + 0x20);
  local_20 = *(undefined4 *)(param_1 + 0x24);
  local_18 = *(undefined4 *)(param_1 + 0xf8 + iVar4);
  local_60[0] = *(uint *)(param_1 + 0xdc + iVar4);
  local_34 = 1;
  local_1c = 1;
  puVar5 = local_60 + 2;
  local_c = this;
  for (iVar3 = 8; pvVar2 = local_c, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_14 = 0;
  local_30 = 0;
  local_2c = 0;
  piVar1 = (int *)(*(int *)(*(int *)(*(int *)((int)local_c + 0x138) + 0x3188) + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  FUN_1003d9be(*(void **)(*(int *)(*(int *)((int)local_c + 0x138) + 0x3188) + 0x1344),local_60[0],0,
               0,0x400);
  FUN_1003d9be(*(void **)(*(int *)(*(int *)((int)pvVar2 + 0x138) + 0x3188) + 0x1344),
               *(uint *)(param_1 + 0xe4 + iVar4),0,1,0x800);
  FUN_1003e88c(*(int *)(*(int *)(*(int *)((int)pvVar2 + 0x138) + 0x3188) + 0x1344),local_60,*param_2
               ,param_2[1],0,&local_38,param_2);
  FUN_1003d9be(*(void **)(*(int *)(*(int *)((int)pvVar2 + 0x138) + 0x3188) + 0x1344),
               *(uint *)(param_1 + 0xe4 + iVar4),0,1,0);
  uVar6 = FUN_1003daef(*(void **)(*(int *)(*(int *)((int)pvVar2 + 0x138) + 0x3188) + 0x1344));
  *(undefined8 *)(param_1 + 0xb0) = uVar6;
  FUN_1003d93f((void *)(*(int *)(*(int *)(*(int *)((int)pvVar2 + 0x138) + 0x3188) + 0x1344) + 4),
               '\0');
  return;
}

