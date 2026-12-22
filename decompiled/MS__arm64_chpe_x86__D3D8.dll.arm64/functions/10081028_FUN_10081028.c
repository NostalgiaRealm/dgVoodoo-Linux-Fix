/*
 * FUN_10081028 at 10081028
 * undefined FUN_10081028(void)
 * Address ranges: 10081028-10081117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10081028(undefined8 param_1,int param_2,undefined8 param_3,int param_4,uint param_5)

{
  int extraout_w1;
  undefined *puVar1;
  int extraout_w13;
  int local_80 [2];
  undefined4 local_78;
  undefined1 *local_74;
  undefined4 *local_70;
  undefined4 uStack_6c;
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [48];
  
  if ((param_5 & 0xf) == 0) {
    return;
  }
  FUN_100879c0(param_1,param_2,*(undefined4 *)(param_2 + param_4 * 4 + 0x1ac),param_5 & 0xf,
               auStack_30);
  if (extraout_w13 == 2) {
    puVar1 = (undefined *)0x1014b9d0;
  }
  else {
    if (extraout_w13 == 3) {
      puVar1 = (undefined *)0x1014b9c0;
      local_40 = 0;
      goto LAB_100810ac;
    }
    if (extraout_w13 != 4) {
      puVar1 = &DAT_1014b9a0;
      local_40 = 0;
      goto LAB_100810ac;
    }
    puVar1 = (undefined *)0x1014b9b0;
  }
  local_40 = 0x3f800000;
LAB_100810ac:
  local_38 = *(undefined4 *)(puVar1 + 8);
  local_50 = *(undefined4 *)(extraout_w1 + 0xac);
  local_4c = 0xe4;
  uStack_3c = *(undefined4 *)(puVar1 + 4);
  uStack_34 = *(undefined4 *)(puVar1 + 0xc);
  local_70 = &local_50;
  uStack_6c = 0;
  local_74 = auStack_30;
  local_80[0] = extraout_w1 + 0x18;
  local_78 = 0x36;
  FUN_1010b8f0(local_80,0x18);
  return;
}

