/*
 * FUN_10094960 at 10094960
 * undefined FUN_10094960(void)
 * Address ranges: 10094960-10094aab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10094960(undefined8 param_1,undefined8 param_2,undefined4 param_3,int *param_4,int param_5,
                 uint param_6,int param_7,uint param_8)

{
  ulonglong uVar1;
  undefined4 extraout_w14;
  int extraout_w15;
  undefined1 local_50 [4];
  undefined4 uStack_4c;
  uint local_48;
  int iStack_44;
  int iStack_3c;
  uint local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  
  if ((param_7 != 0) || ((param_8 & 1) != 0)) {
    local_38 = FUN_10144028(0xe4,(char)param_4[1]);
    uStack_4c = param_3;
    iStack_3c = param_5;
    if (*(float *)(&DAT_10187290 + param_7 * 4) == 1.0) {
      iStack_44 = *param_4;
      if (iStack_44 != param_5) {
        local_48 = param_6 | 0x36;
        local_38 = local_38 & 0xff;
        iStack_34 = 0;
        FUN_10143768(local_50,0x20);
      }
    }
    else if (param_7 == 1) {
      local_38 = local_38 & 0xff;
      local_30 = 0xe4;
      local_2c = 0;
      iStack_44 = *param_4;
      local_48 = param_6;
      iStack_34 = param_5;
      FUN_10143768(local_50,0x28);
    }
    else {
      uVar1 = FUN_10144090(extraout_w14);
      uStack_4c = param_3;
      iStack_3c = param_5;
      if ((uVar1 & 1) == 0) {
        local_30 = 0xe4;
        iStack_34 = *(undefined4 *)(extraout_w15 + 0xa4);
        local_1c = 0;
        iStack_44 = *param_4;
        FUN_10143768(local_50,0x38);
      }
      else {
        local_30 = 0xe4;
        iStack_34 = *(undefined4 *)(extraout_w15 + 0xa0);
        local_28 = 0;
        iStack_44 = *param_4;
        FUN_10143768(local_50,0x2c);
      }
    }
  }
  return;
}

