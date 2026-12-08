/*
 * FUN_10054380 at 10054380
 * undefined FUN_10054380(void)
 * Address ranges: 10054380-100543db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10054380(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_3 != (int *)0x0) {
    if (*param_3 == 0x6c) {
      uVar1 = FUN_10053328((undefined4 *)(param_1 + 4));
    }
    else {
      uVar1 = FUN_1004ec18(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,param_5);
    }
  }
  return uVar1;
}

