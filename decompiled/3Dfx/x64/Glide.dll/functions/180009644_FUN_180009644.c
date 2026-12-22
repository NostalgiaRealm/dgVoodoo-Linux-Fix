/*
 * FUN_180009644 at 180009644
 * undefined1 __fastcall FUN_180009644(undefined8 param_1, longlong * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int param_6)
 * Address ranges: 180009644-180009744
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_180009644(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,int param_6)

{
  undefined1 uVar1;
  int iVar2;
  byte *pbVar3;
  
  uVar1 = 1;
  if (param_6 == 1) {
    pbVar3 = (byte *)(**(code **)(*param_2 + 0x50))(param_2,param_3,param_4,0);
    iVar2 = FUN_18005c850(pbVar3,&DAT_18005fe00);
    if (iVar2 == 0) {
      *param_5 = 1;
    }
    else {
      iVar2 = FUN_18005c850(pbVar3,(byte *)"appdriven");
      if (iVar2 == 0) {
        *param_5 = 0;
      }
      else if (((*pbVar3 == 0x32) && (pbVar3[1] == 0x78)) && (pbVar3[2] == 0)) {
        *param_5 = 2;
      }
      else if (((*pbVar3 == 0x34) && (pbVar3[1] == 0x78)) && (pbVar3[2] == 0)) {
        *param_5 = 4;
      }
      else if (((*pbVar3 == 0x38) && (pbVar3[1] == 0x78)) && (pbVar3[2] == 0)) {
        *param_5 = 8;
      }
      else {
        iVar2 = FUN_18005c850(pbVar3,&DAT_18005fe14);
        if (iVar2 == 0) {
          *param_5 = 0x10;
        }
        else {
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

