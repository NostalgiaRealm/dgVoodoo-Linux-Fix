/*
 * FUN_1000c830 at 1000c830
 * undefined FUN_1000c830(void)
 * Address ranges: 1000c830-1000c8bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1000c830(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 4) - 1U < 0xfffffffe) {
    if (param_3 == 1) {
      uVar2 = 1;
    }
    else if (param_3 == 2) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
    uVar1 = (*(code *)PTR_FUN_100a70c8)(*(int *)(param_1 + 4),param_2,0,uVar2);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = uVar1;
    }
    return 0;
  }
  return 1;
}

