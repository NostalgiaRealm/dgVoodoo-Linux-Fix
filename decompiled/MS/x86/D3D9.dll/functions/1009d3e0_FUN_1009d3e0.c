/*
 * FUN_1009d3e0 at 1009d3e0
 * undefined __fastcall FUN_1009d3e0(undefined4 * param_1)
 * Address ranges: 1009d3e0-1009d461
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009d3e0(undefined4 *param_1)

{
  void *this;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_10003f34((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[0x20] + 0xdd0) >> 2) & 1);
  if ((param_1[0x23] == 0) && (param_1[0x22] == 0)) {
    this = (void *)param_1[0x20];
    FUN_10092409(this,(int)param_1);
    FUN_100070b9(this,(int)param_1);
  }
  else {
    FUN_10092409((void *)param_1[0x20],(int)param_1);
  }
  FUN_10012524((int)param_1);
  FUN_1009d2a1(param_1);
  FUN_100d019c(param_1);
  FUN_10003f7d((char *)((int)&uStack_8 + 3));
  return;
}

