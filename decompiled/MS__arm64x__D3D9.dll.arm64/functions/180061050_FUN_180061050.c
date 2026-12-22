/*
 * FUN_180061050 at 180061050
 * undefined FUN_180061050(void)
 * Address ranges: 180061050-180061267
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180061050(undefined8 param_1,longlong param_2,int param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7,ulonglong param_8,
                  char param_9,char param_10)

{
  uint uVar1;
  bool bVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong in_stack_ffffffffffffff80;
  
  uVar3 = (param_8 & 0xffffffffffff) >> ((ulonglong)(uint)(param_3 * 3) & 0x3f);
  uVar4 = 0;
  uVar1 = (uint)uVar3 & 7;
  uVar5 = uVar4;
  if ((uVar3 & 7) != 0) {
    bVar2 = (param_8 >> 0x33 & 1) == 0;
    if ((param_8 >> 0x3e & 1) == 0 && (bVar2 || uVar1 != 1)) {
      uVar5 = param_4;
      if (param_9 != '\0') {
        param_1 = FUN_1800f1318(param_2,param_7,0x32,param_5,0xf,*(undefined4 *)(param_2 + 0x220),
                                0x54,*(undefined4 *)(param_2 + 0xac),0xe4,0x3f800000,0x3f800000,0,
                                in_stack_ffffffffffffff80 & 0xffffffff00000000,param_4,0xe4,0);
        uVar5 = uVar4;
      }
    }
    else {
      uVar4 = 0;
      param_1 = FUN_1800f1318(param_2,param_7,0xe,param_5,0xf,param_4,0xe4,param_4,0xff,0);
      if (bVar2 || uVar1 != 1) {
        param_1 = FUN_1800f1318(param_2,param_7,0x37,param_5,0xf,*(undefined4 *)(param_2 + 0x74),
                                0xff,param_3 * 0x40 + 0xfc,param_5,CONCAT44(uVar4,0xe4),param_4,0xe4
                                ,0);
      }
      if (param_9 != '\0') {
        param_1 = FUN_1800f1318(param_2,param_7,0,param_5,3,param_5,0x54,
                                *(undefined4 *)(param_2 + 0x220),0x54,0);
      }
    }
  }
  FUN_18005fed0(param_1,param_2,uVar1,param_3,param_5,param_6,param_8,param_7,uVar5,0xe4);
  if (((uVar3 & 7) != 0) && (param_10 != '\0')) {
    FUN_1800f1318(param_2,param_7,0x38,param_5,7,param_5,0xa4,*(undefined4 *)(param_2 + 0x220),0xaa,
                  0);
  }
  return;
}

