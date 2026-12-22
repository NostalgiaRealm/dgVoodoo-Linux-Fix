/*
 * FUN_10022890 at 10022890
 * undefined FUN_10022890(void)
 * Address ranges: 10022890-10022a27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10022890(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,undefined4 param_10,undefined1 param_11,undefined4 param_12,
            undefined1 param_13)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  undefined1 auStack_60 [4];
  undefined8 local_5c;
  undefined8 uStack_54;
  
  uStack_54 = 0;
  local_5c = 0;
  uVar7 = 0;
  uVar3 = FUN_10022350(param_1,1,param_2,param_5,0,param_11,auStack_60,1);
  if ((uVar3 & 1) != 0) {
    uVar4 = (ulonglong)param_3;
    uVar3 = (ulonglong)param_4;
    uVar5 = (ulonglong)param_4;
    if ((((int)uStack_54 == param_5) && (uStack_54._4_4_ == 0)) &&
       (uVar2 = FUN_1001e6a8(uStack_54 & 0xffffffff,param_2 == 7 || param_2 == 2), 7 < uVar2)) {
      if (param_8 < 0) {
        uVar1 = -~param_4;
        uVar3 = (ulonglong)(uVar1 - param_7);
        param_4 = *(int *)(param_1 + 0x9c) + ~param_4;
        iVar6 = -local_5c._4_4_;
      }
      else {
        uVar1 = param_4 + param_7;
        iVar6 = local_5c._4_4_;
      }
      iVar8 = (int)local_5c + (uVar2 >> 3) * param_3 + local_5c._4_4_ * param_4;
      if (param_7 != 0) {
        do {
          FUN_1008d9a0(iVar8,param_9,(uVar2 >> 3) * param_6);
          param_9 = param_9 + param_8;
          iVar8 = iVar8 + iVar6;
          param_7 = param_7 + -1;
        } while (param_7 != 0);
        uVar3 = uVar3 & 0xffffffff;
      }
      uVar5 = (ulonglong)uVar1;
      uVar4 = (ulonglong)(param_3 + param_6);
      uVar7 = 1;
    }
    FUN_10022650(param_1,1,param_2,0,param_3,uVar3 & 0xffffffff,uVar4 & 0xffffffff,
                 uVar5 & 0xffffffff,param_13);
  }
  return uVar7;
}

