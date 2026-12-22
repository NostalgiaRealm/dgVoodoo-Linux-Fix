/*
 * FUN_1009d3fa at 1009d3fa
 * undefined __fastcall FUN_1009d3fa(undefined4 * param_1)
 * Address ranges: 1009d3fa-1009d47f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009d3fa(undefined4 *param_1)

{
  void *this;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_10003eef((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[0x20] + 0xdd0) >> 2) & 1);
  if ((param_1[0x23] == 0) && (param_1[0x22] == 0)) {
    this = (void *)param_1[0x20];
    FUN_10092500(this,(int)param_1);
    FUN_1000703c(this,(int)param_1);
  }
  else {
    FUN_10092500((void *)param_1[0x20],(int)param_1);
  }
  FUN_100125dc((int)param_1);
  if (param_1 != (undefined4 *)0x0) {
    FUN_1009d2bc(param_1);
    FUN_100d0aac(param_1);
  }
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return;
}

