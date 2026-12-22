/*
 * FUN_180018968 at 180018968
 * undefined __cdecl FUN_180018968(longlong param_1, undefined8 param_2, undefined8 * param_3)
 * Address ranges: 180018968-1800189e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018968(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lStack_30;
  undefined8 local_28;
  
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340);
  lVar1 = *(longlong *)(*(longlong *)(lVar3 + 0x1540) + 0x18);
  uVar2 = *(undefined8 *)(*(longlong *)(lVar3 + 0x1548) + 0xb78);
  if (*(int *)(param_1 + 0xc30) + 4U < 0x401) {
    FUN_1800471e8(*(longlong *)(param_1 + 0xc28),&lStack_30,1,lVar1,uVar2);
  }
  else {
    FUN_1800471e8(*(longlong *)(param_1 + 0xc28),&lStack_30,2,lVar1,uVar2);
    *(undefined4 *)(param_1 + 0xc30) = 0;
  }
  *(int *)(param_1 + 0xc30) = *(int *)(param_1 + 0xc30) + 4;
  *param_3 = local_28;
  return;
}

