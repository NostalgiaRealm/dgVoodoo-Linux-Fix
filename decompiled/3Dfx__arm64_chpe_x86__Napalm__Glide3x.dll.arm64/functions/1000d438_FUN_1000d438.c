/*
 * FUN_1000d438 at 1000d438
 * undefined FUN_1000d438(void)
 * Address ranges: 1000d438-1000d4f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1000d438(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined *puVar4;
  
  uVar1 = 0;
  uVar3 = FUN_1000e220(param_1);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  switch(param_2) {
  case 0:
  case 6:
    return 1;
  case 1:
    iVar2 = FUN_1000f900(param_1);
    puVar4 = &DAT_100b45c3;
    break;
  case 2:
    iVar2 = FUN_1000f900(param_1);
    puVar4 = &DAT_100b45c4;
    break;
  case 3:
    iVar2 = FUN_1000f900(param_1);
    puVar4 = &DAT_100b45c1;
    break;
  case 4:
    uVar3 = FUN_1000d868(param_1);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
  case 5:
    iVar2 = FUN_1000f900(param_1);
    uVar1 = iVar2 == 4;
  default:
    goto switchD_1000d474_default;
  }
  uVar1 = puVar4[iVar2 * 0x18];
switchD_1000d474_default:
  return uVar1;
}

