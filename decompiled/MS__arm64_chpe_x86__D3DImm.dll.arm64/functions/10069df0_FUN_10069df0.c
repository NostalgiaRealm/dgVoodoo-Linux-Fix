/*
 * FUN_10069df0 at 10069df0
 * undefined FUN_10069df0(void)
 * Address ranges: 10069df0-10069e47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10069df0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 4);
  }
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_10060b20(*(undefined4 *)(param_1 + 4),uVar2,uVar1,param_4,param_5);
  return uVar1;
}

