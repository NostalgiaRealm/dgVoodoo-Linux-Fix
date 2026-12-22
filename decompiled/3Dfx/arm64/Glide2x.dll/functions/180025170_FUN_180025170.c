/*
 * FUN_180025170 at 180025170
 * undefined __cdecl FUN_180025170(longlong param_1, undefined8 param_2, undefined8 * param_3)
 * Address ranges: 180025170-1800251eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180025170(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lStack_30;
  undefined8 local_28;
  
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0);
  lVar1 = *(longlong *)(*(longlong *)(lVar3 + 0x1540) + 0x18);
  uVar2 = *(undefined8 *)(*(longlong *)(lVar3 + 0x1548) + 0xb78);
  if (*(int *)(param_1 + 0x670) + 4U < 0x401) {
    FUN_180043bb8(*(longlong *)(param_1 + 0x668),&lStack_30,1,lVar1,uVar2);
  }
  else {
    FUN_180043bb8(*(longlong *)(param_1 + 0x668),&lStack_30,2,lVar1,uVar2);
    *(undefined4 *)(param_1 + 0x670) = 0;
  }
  *(int *)(param_1 + 0x670) = *(int *)(param_1 + 0x670) + 4;
  *param_3 = local_28;
  return;
}

