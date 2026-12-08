/*
 * FUN_1012f0f8 at 1012f0f8
 * undefined FUN_1012f0f8(void)
 * Address ranges: 1012f0f8-1012f147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1012f0f8(int *param_1)

{
  undefined8 uVar1;
  
  switch(*(undefined4 *)(*param_1 + 0xd2)) {
  case 2:
    uVar1 = 1;
    break;
  case 3:
    uVar1 = 2;
    break;
  case 4:
    uVar1 = 3;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}

