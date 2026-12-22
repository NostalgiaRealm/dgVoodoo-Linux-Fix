/*
 * FUN_180178708 at 180178708
 * undefined FUN_180178708(void)
 * Address ranges: 180178708-1801787b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180178708(undefined8 param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  param_4 = param_4 & 0xffffffff;
  lVar1 = param_2 + 0x298;
  lVar2 = param_4 * 4;
  if (*(int *)(lVar1 + lVar2) == 0) {
    uVar3 = FUN_18020bf88(param_2,4,1);
    *(undefined4 *)(lVar1 + lVar2) = uVar3;
    FUN_18020ba90(0xe4,*(undefined1 *)(*(longlong *)(param_2 + 0x100) + (param_4 & 0xffffffff)));
    FUN_18020d408(param_2,param_3,0x2036);
  }
  return *(undefined4 *)(lVar1 + lVar2);
}

