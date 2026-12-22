/*
 * FUN_10008280 at 10008280
 * undefined FUN_10008280(void)
 * Address ranges: 10008280-1000851b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10008280(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                ulonglong param_6,int param_7,uint param_8,undefined4 *param_9,undefined4 param_10,
                uint *param_11,undefined4 param_12,undefined4 *param_13)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  int extraout_w11;
  int iVar8;
  int iVar9;
  
  iVar4 = (int)param_6;
  iVar8 = -0x7789f794;
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = 0;
    iVar5 = *(int *)(param_1 + 0xb04);
    iVar1 = *(int *)(param_1 + 0xacc);
    uVar7 = FUN_10003450(iVar1,iVar5);
    if ((((uVar7 & 1) != 0) && ((param_6 & 0xfffffdff) == 0)) && (param_8 < 4)) {
      uVar6 = 0;
      do {
        if (*(int *)(extraout_w11 + 0xb1c) == (&DAT_10149f10)[uVar6]) {
          uVar3 = FUN_10002ed0(*(int *)(extraout_w11 + 0xb1c));
          uVar7 = FUN_100034e0((&PTR_DAT_101553a8)[*(int *)(iVar1 + 8) * 0x4d],uVar3);
          if ((uVar7 & 1) == 0) {
            return -0x7789f794;
          }
          iVar9 = iVar8;
          if (param_8 == 3) {
            if ((iVar4 != 0) ||
               ((iVar4 = FUN_100030c8(param_7), iVar4 == -1 &&
                (iVar4 = FUN_10003270(param_7), iVar4 < 1)))) goto LAB_100083bc;
            iVar9 = 0;
          }
          else {
            iVar4 = FUN_10004be0(iVar1,iVar5);
            if (param_7 != 0x14) {
              uVar3 = FUN_10002ed0(param_7);
              cVar2 = FUN_100034e0(*(undefined4 *)(iVar4 + 0xe0),uVar3);
              if (cVar2 != '\0') {
                iVar9 = 0;
              }
            }
LAB_100083bc:
            if (iVar9 < 0) {
              return iVar9;
            }
          }
          iVar5 = FUN_100371c0(param_2,param_3,param_4);
          iVar4 = *param_5;
          if (iVar4 == 0) {
            *param_5 = iVar5;
            iVar4 = iVar5;
          }
          cVar2 = FUN_1000b900(param_1,param_2,param_3,param_4,iVar4,iVar5,param_7);
          iVar4 = 0;
          if (cVar2 == '\0') goto LAB_100084e8;
          *param_11 = 0;
          if (param_8 == 0) {
            if (*(int *)(param_1 + 0xb04) == 1) {
              uVar6 = FUN_1001f850(param_2,param_3,param_4,*param_5,param_7);
              *param_11 = uVar6;
              if ((ulonglong)(&DAT_101589c0)[*(int *)(param_1 + 0xb2c) * 0x46] < (ulonglong)uVar6) {
                iVar4 = -0x7789fe84;
              }
            }
LAB_100084cc:
            uVar3 = FUN_10002ed0(param_7);
            iVar8 = iVar4;
          }
          else {
            if (param_8 != 3) goto LAB_100084cc;
            uVar3 = 0x1c;
            iVar8 = iVar4;
          }
          *param_13 = uVar3;
LAB_100084e8:
          if (iVar8 < 0) {
            return iVar8;
          }
          return iVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x2a);
    }
  }
  return -0x7789f794;
}

