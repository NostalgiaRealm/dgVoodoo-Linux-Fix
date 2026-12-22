/*
 * FUN_10007d40 at 10007d40
 * undefined FUN_10007d40(void)
 * Address ranges: 10007d40-10007f07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10007d40(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                undefined4 param_6,int param_7,undefined4 param_8,char param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  undefined1 auVar9 [16];
  uint *in_stack_00000010;
  
  iVar8 = -0x7789f794;
  if ((param_2 != 0) && (param_3 != 0)) {
    iVar5 = *(int *)(param_1 + 0xb04);
    uVar2 = *(undefined4 *)(param_1 + 0xacc);
    uVar7 = FUN_10004610(uVar2,iVar5,1,param_2,param_3,1);
    if (((uVar7 & 1) != 0) && ((param_5 == 0 || (param_7 == 0 && param_9 == '\0')))) {
      iVar6 = *(int *)(param_1 + 0xb2c);
      iVar1 = FUN_10003640(uVar2,iVar6,iVar5,*(undefined4 *)(param_1 + 0xb1c),param_7,param_8,1,
                           param_4,0);
      iVar8 = iVar1;
      if (-1 < iVar1) {
        if (param_5 != 0) {
          iVar1 = FUN_10003a60(uVar2,iVar6,iVar5,param_4,0,param_5,param_6,0);
        }
        iVar8 = iVar1;
        if (((-1 < iVar1) && (*in_stack_00000010 = 0, param_7 == 0)) &&
           (*(int *)(param_1 + 0xb04) == 1)) {
          uVar2 = FUN_10003270(param_4);
          uVar3 = FUN_100033c0(param_4);
          auVar9 = FUN_10003330(param_4);
          uVar4 = FUN_100030c8(param_4,auVar9._8_8_,auVar9._0_8_ & 0xffffffff);
          iVar5 = FUN_10037610(param_2,uVar4);
          iVar6 = FUN_10037200(param_3,uVar3,uVar2);
          *in_stack_00000010 = iVar6 * iVar5;
          iVar8 = -0x7789fe84;
          if ((ulonglong)(uint)(iVar6 * iVar5) <=
              (ulonglong)(&DAT_101589c0)[*(int *)(param_1 + 0xb2c) * 0x46]) {
            iVar8 = iVar1;
          }
        }
      }
    }
  }
  return iVar8;
}

