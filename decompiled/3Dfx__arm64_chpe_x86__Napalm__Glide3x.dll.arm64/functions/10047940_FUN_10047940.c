/*
 * FUN_10047940 at 10047940
 * undefined FUN_10047940(void)
 * Address ranges: 10047940-100479a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined2 FUN_10047940(undefined2 param_1,int param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    if (param_2 == 1) {
      uVar2 = 0;
    }
    else if (param_2 == 2) {
      uVar2 = 0x100;
    }
    else if (param_2 == 3) {
      uVar2 = 0x200;
    }
    else {
      if (param_2 != 4) {
        return 0;
      }
      uVar2 = 0x300;
    }
    uVar1 = FUN_10047798(param_1,uVar2);
  }
  return uVar1;
}

