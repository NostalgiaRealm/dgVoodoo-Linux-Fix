/*
 * FUN_180054d50 at 180054d50
 * undefined __fastcall FUN_180054d50(int * param_1, longlong * param_2)
 * Address ranges: 180054d50-180054de5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180054d50(int *param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_18005555c(*param_1);
  iVar1 = (int)uVar2;
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_1800553ac(param_2,4,0x40000a2,0x107000);
  }
  else if (iVar1 == 0x51) {
    FUN_1800553ac(param_2,7,0x70060a2,0x307000);
    return;
  }
  return;
}

