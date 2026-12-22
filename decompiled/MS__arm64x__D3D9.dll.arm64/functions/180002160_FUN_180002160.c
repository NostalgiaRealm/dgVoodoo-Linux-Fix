/*
 * FUN_180002160 at 180002160
 * undefined FUN_180002160(void)
 * Address ranges: 180002160-1800021e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180002160(undefined8 param_1,ulonglong param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_180024fb0(param_1,param_2,(&DAT_18024c950)[(param_2 & 0xffffffff) * 0x98]);
  if ((uVar4 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    iVar2 = *(int *)((longlong)&DAT_18024cad0 + (param_2 & 0xffffffff) * 0x260 + 4);
    iVar1 = 0x20;
    if (iVar2 != 8) {
      iVar1 = iVar2;
    }
    uVar3 = FUN_180001e00(param_1,iVar1);
    *(undefined4 *)(&DAT_18024c420 + (param_2 & 0xffffffff) * 0x28) = uVar3;
    uVar5 = 1;
  }
  return uVar5;
}

