/*
 * FUN_18003f858 at 18003f858
 * bool __fastcall FUN_18003f858(longlong param_1)
 * Address ranges: 18003f858-18003fad2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18003f858(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 local_res8;
  undefined4 uStackX_c;
  undefined4 local_268 [2];
  undefined4 *local_260;
  undefined4 local_258;
  undefined8 local_250;
  undefined4 local_248;
  undefined4 local_238 [2];
  undefined8 local_230;
  undefined4 local_220;
  undefined4 local_218;
  undefined8 local_210;
  undefined4 local_200;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e0;
  undefined4 local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c0;
  uint local_1b8;
  int local_1b0;
  undefined4 local_1ac;
  undefined *local_1a8;
  undefined4 local_1a0;
  undefined4 local_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_180;
  undefined4 local_178;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_160;
  undefined4 local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_140;
  undefined4 local_138;
  undefined4 local_130;
  undefined *local_128;
  undefined4 local_120;
  undefined4 local_118;
  undefined4 local_110;
  undefined *local_108;
  undefined4 local_100;
  undefined4 local_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_70;
  undefined *local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_50;
  undefined *local_48;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_30;
  undefined *local_28;
  undefined4 local_20;
  
  cVar1 = *(char *)(param_1 + 0x1c8);
  local_238[0] = 2;
  local_230 = 0;
  local_210 = 1;
  local_220 = 0;
  local_218 = 2;
  local_200 = 0;
  local_1f8 = 2;
  local_1f0 = 2;
  local_1e0 = 0;
  local_1d8 = 2;
  local_1d0 = 3;
  local_1cc = 2;
  local_1c0 = 0;
  if (cVar1 == '\0') {
    local_1a8 = (undefined *)CONCAT44(uStackX_c,local_res8);
    local_res8 = 2;
  }
  else {
    local_1a8 = &DAT_180100388;
  }
  local_1a0 = 0;
  local_1b8 = ~-(uint)(cVar1 != '\0') & 2;
  local_198 = 2;
  local_190 = 3;
  local_180 = 5;
  local_160 = 5;
  local_1b0 = (-(uint)(cVar1 != '\0') & 0xfffffffd) + 4;
  local_150 = 5;
  local_128 = &DAT_180100370;
  local_108 = &DAT_180100358;
  local_e8 = &DAT_180100340;
  local_c8 = &DAT_180100328;
  local_a8 = &DAT_180100310;
  local_88 = &DAT_1801002f8;
  local_68 = &DAT_1801002e0;
  local_48 = &DAT_1801002c8;
  local_28 = &DAT_1801002b0;
  local_260 = local_238;
  local_140 = 5;
  local_120 = 5;
  local_100 = 5;
  local_e0 = 5;
  local_c0 = 5;
  local_a0 = 5;
  local_18c = 1;
  local_178 = 2;
  local_170 = 4;
  local_16c = 1;
  local_158 = 2;
  local_14c = 1;
  local_138 = 0;
  local_130 = 1;
  local_118 = 0;
  local_110 = 1;
  local_f8 = 0;
  local_f0 = 1;
  local_d8 = 0;
  local_d0 = 1;
  local_b8 = 0;
  local_b0 = 1;
  local_98 = 0;
  local_90 = 1;
  local_80 = 0;
  local_78 = 0;
  local_70 = 1;
  local_60 = 0;
  local_58 = 0;
  local_50 = 1;
  local_40 = 0;
  local_38 = 0;
  local_30 = 1;
  local_20 = 0;
  local_268[0] = 0x11;
  local_258 = 0;
  local_250 = 0;
  local_248 = 0xd;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 0x188) + 0x6b0);
  local_1ac = local_res8;
  lVar2 = (**(code **)(*plVar3 + 8))(plVar3,*(undefined4 *)(param_1 + 400),1,local_268,0);
  *(longlong *)(param_1 + 0x1a0) = lVar2;
  return lVar2 != 0;
}

