/*
 * FUN_1801043d0 at 1801043d0
 * undefined FUN_1801043d0(void)
 * Address ranges: 1801043d0-180104453
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801043d0(undefined8 param_1,ulonglong param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_18012ed50(param_1,param_2,(&DAT_180247840)[(param_2 & 0xffffffff) * 0x98]);
  if ((uVar4 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    iVar2 = *(int *)((longlong)&DAT_1802479c0 + (param_2 & 0xffffffff) * 0x260 + 4);
    iVar1 = 0x20;
    if (iVar2 != 8) {
      iVar1 = iVar2;
    }
    uVar3 = FUN_1801036d8(param_1,iVar1);
    *(undefined4 *)(&DAT_180247310 + (param_2 & 0xffffffff) * 0x28) = uVar3;
    uVar5 = 1;
  }
  return uVar5;
}

