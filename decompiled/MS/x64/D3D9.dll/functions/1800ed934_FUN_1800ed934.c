/*
 * FUN_1800ed934 at 1800ed934
 * undefined __fastcall FUN_1800ed934(int * param_1, longlong * param_2)
 * Address ranges: 1800ed934-1800ed9d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ed934(int *param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack0000000000000028;
  undefined4 uStack0000000000000030;
  
  uVar2 = FUN_1800ee650(*param_1);
  iVar1 = (int)uVar2;
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_1800ee3fc(param_2,4,0x4004058,0x107000);
  }
  else if (iVar1 == 0x51) {
    uStack0000000000000030 = 8;
    uStack0000000000000028 = 0;
    FUN_1800ee86c(param_2);
    return;
  }
  return;
}

