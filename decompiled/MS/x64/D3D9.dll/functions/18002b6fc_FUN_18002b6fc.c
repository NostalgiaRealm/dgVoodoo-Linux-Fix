/*
 * FUN_18002b6fc at 18002b6fc
 * undefined __fastcall FUN_18002b6fc(short * param_1, int param_2)
 * Address ranges: 18002b6fc-18002b82e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18002b6fc(short *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  if (param_2 != 6) {
    if (param_2 == 9) {
      auVar2._0_4_ = (float)(int)*param_1;
      auVar2._4_4_ = (float)(int)param_1[1];
      auVar2._8_8_ = 0x46fffe0000000000;
      divps(auVar2,_DAT_180106050);
    }
    else if (param_2 == 0xb) {
      auVar1._0_4_ = (float)(int)*param_1;
      auVar1._4_4_ = (float)(int)param_1[1];
      auVar1._8_8_ = 0x477fff0000000000;
      divps(auVar1,_DAT_180106060);
    }
  }
  return;
}

