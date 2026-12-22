/*
 * FUN_10008b40 at 10008b40
 * undefined FUN_10008b40(void)
 * Address ranges: 10008b40-10008d13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10008b40(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                undefined4 param_6,int param_7,undefined4 param_8,char param_9)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  undefined1 auVar11 [16];
  uint *in_stack_00000010;
  
  iVar10 = -0x7789f794;
  if ((param_2 != 0) && (param_3 != 0)) {
    piVar1 = (int *)(param_1 + 0xdc8);
    iVar3 = *piVar1;
    uVar4 = *(undefined4 *)(param_1 + 0xd90);
    uVar9 = FUN_10005060(uVar4,iVar3,1,param_2,param_3,1);
    if (((uVar9 & 1) != 0) && ((param_5 == 0 || (param_7 == 0 && param_9 == '\0')))) {
      piVar2 = (int *)(param_1 + 0xdf0);
      iVar3 = FUN_10003b60(uVar4,*piVar2,iVar3,*(undefined4 *)(param_1 + 0xde0),param_7,param_8,1,
                           param_4,0);
      iVar10 = iVar3;
      if (-1 < iVar3) {
        if (param_5 != 0) {
          iVar3 = FUN_10004330(*(undefined4 *)(param_1 + 0xd90),*piVar2,*piVar1,param_4,0,param_5,
                               param_6,0);
        }
        iVar10 = iVar3;
        if (((-1 < iVar3) && (*in_stack_00000010 = 0, param_7 == 0)) && (*piVar1 == 1)) {
          uVar4 = FUN_100035e0(param_4);
          uVar5 = FUN_100037c0(param_4);
          auVar11 = FUN_10003710(param_4);
          uVar6 = FUN_10003380(param_4,auVar11._8_8_,auVar11._0_8_ & 0xffffffff);
          iVar7 = FUN_10040bf0(param_2,uVar6);
          iVar8 = FUN_10040870(param_3,uVar5,uVar4);
          *in_stack_00000010 = iVar8 * iVar7;
          iVar10 = -0x7789fe84;
          if ((ulonglong)(uint)(iVar8 * iVar7) <= (ulonglong)(&DAT_10196580)[*piVar2 * 0x46]) {
            iVar10 = iVar3;
          }
        }
      }
    }
  }
  return iVar10;
}

