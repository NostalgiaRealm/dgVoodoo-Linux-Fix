/*
 * FUN_18006c710 at 18006c710
 * undefined FUN_18006c710(void)
 * Address ranges: 18006c710-18006c7cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18006c710(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint *param_4,
                  undefined8 param_5)

{
  uint uVar1;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          uVar1 = *param_4 & 0xffff;
          if (uVar1 == 0x1c) {
            return;
          }
          if ((uVar1 != 0x1f) && (uVar1 != 0x2f)) break;
          param_4 = param_4 + 3;
        }
        if ((uVar1 != 0x30) && (uVar1 != 0x51)) break;
        param_4 = param_4 + 6;
      }
      if (uVar1 != 0xfffe) break;
      param_4 = param_4 + ((*param_4 >> 0x10) + 1);
    }
    if (uVar1 == 0xffff) break;
    if (uVar1 == 0) {
      param_4 = param_4 + 1;
    }
    else {
      param_4 = (uint *)FUN_18006a728(param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}

