/*
 * FUN_180046e30 at 180046e30
 * undefined FUN_180046e30(void)
 * Address ranges: 180046e30-180047123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046e30(longlong param_1,int param_2,longlong param_3,longlong param_4,int param_5,
                  uint param_6,undefined8 param_7,uint param_8)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  
  FUN_1800417c0();
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  lVar1 = *(longlong *)(lVar9 + 0xb48) + 1;
  *(longlong *)(lVar9 + 0xb48) = lVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x1028);
  uVar4 = *(undefined4 *)(param_1 + 0x106c);
  *(longlong *)(param_1 + 0xffd8) = lVar1;
  uVar6 = *(undefined8 *)(param_1 + 0xff28);
  if (param_2 == 6) {
    if (2 < param_6) {
      param_6 = param_6 - 2;
      if (param_6 != 0) {
        iVar10 = 0;
        while( true ) {
          iVar8 = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x94);
          if (0x1000U - iVar8 < 0x10) {
            FUN_1800435d0(param_1,0,1,0);
            iVar8 = 0;
          }
          uVar2 = (0x1000U - iVar8) / 3;
          if (param_6 < (0x1000U - iVar8) / 3) {
            uVar2 = param_6;
          }
          if (param_4 == 0) {
            FUN_180041880(param_1,4,param_3);
          }
          else {
            FUN_1800460e0(param_1,4,param_4 + -0x30,uVar6,*(undefined8 *)(param_1 + 0xf710),uVar4,
                          uVar3,0,uVar2 * 3,0,0);
          }
          *(byte *)(param_1 + 0xf68f) =
               (*(uint *)(param_3 + 0x10) & (*(uint *)(param_1 + 0x10180) ^ 0xffffffff)) != 0 |
               *(byte *)(param_1 + 0xf68f);
          *(undefined4 *)(param_1 + 0x10180) = *(undefined4 *)(param_3 + 0x10);
          *(undefined1 *)(param_1 + 0x10184) = 1;
          uVar7 = 0;
          if (uVar2 != 0) {
            do {
              **(int **)(param_1 + 0x88) = uVar7 + iVar10 + param_5 + 1;
              iVar8 = uVar7 + iVar10 + param_5 + 2;
              uVar7 = uVar7 + 1;
              *(int *)(*(longlong *)(param_1 + 0x88) + 4) = iVar8;
              *(int *)(*(longlong *)(param_1 + 0x88) + 8) = param_5;
              *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 0xc;
            } while (uVar7 < uVar2);
          }
          param_6 = param_6 - uVar2;
          *(uint *)(param_1 + 0x94) = uVar2 * 3 + *(int *)(param_1 + 0x94);
          if (param_6 == 0) break;
          iVar10 = uVar2 + iVar10;
          FUN_180043ae0(param_1,param_3);
        }
      }
      FUN_1800435d0(param_1,0,0,0);
    }
  }
  else {
    if (param_4 == 0) {
      FUN_180041880(param_1,param_2,param_3);
    }
    else {
      FUN_1800460e0(param_1,param_2,param_4 + -0x30,uVar6,*(undefined8 *)(param_1 + 0xff30),uVar4,
                    uVar3,0,0,0,*(undefined1 *)(param_4 + 0x1c));
    }
    *(byte *)(param_1 + 0xf68f) =
         (*(uint *)(param_3 + 0x10) & (*(uint *)(param_1 + 0x10180) ^ 0xffffffff)) != 0 |
         *(byte *)(param_1 + 0xf68f);
    *(undefined4 *)(param_1 + 0x10180) = *(undefined4 *)(param_3 + 0x10);
    *(undefined1 *)(param_1 + 0x10184) = 0;
    uVar5 = FUN_18003fd10(param_1);
    if ((uVar5 & 1) != 0) {
      FUN_1800e6040(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),param_6,1,param_5,0);
    }
    FUN_180041780(param_1);
  }
  if ((param_8 & 1) != 0) {
    FUN_1800e4ba8(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),
                  *(undefined8 *)(param_1 + 0xffd8));
  }
  return;
}

