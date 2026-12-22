/*
 * FUN_180019b40 at 180019b40
 * undefined8 __fastcall FUN_180019b40(longlong param_1, int * param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180019b40-180019dd2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180019b40(longlong param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int iVar5;
  
  *(int **)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  lVar2 = FUN_18004ccbc(DAT_18006b870,&PTR_s_DGD3D12ROOT_18006b3a0,0);
  *(longlong *)(param_1 + 0x31b0) = lVar2;
  uVar3 = 0;
  if (lVar2 == 0) goto LAB_180019d8b;
  plVar1 = (longlong *)(param_1 + 0x3228);
  FUN_18005c884((undefined1 *)plVar1,0,0xb8);
  iVar5 = 0xb000;
  if ((*param_2 != 5) && (*param_2 == 6)) {
    iVar5 = 0xc000;
  }
  uVar3 = FUN_1800438dc(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8),iVar5);
  if ((char)uVar3 == '\0') goto LAB_180019d8b;
  *(ulonglong *)(param_1 + 0x31c0) =
       (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x1b00 + *(longlong *)(param_1 + 0x31b0) + 0x900;
  lVar2 = FUN_180017df8(param_1);
  *plVar1 = lVar2;
  if (lVar2 != 0) {
    uVar4 = FUN_180017fcc(param_1,*(uint *)(param_1 + 0xe8));
    if ((((char)uVar4 != '\0') && (uVar4 = FUN_1800181f0(param_1), (char)uVar4 != '\0')) &&
       (uVar4 = FUN_180018484(param_1), (char)uVar4 != '\0')) {
      FUN_18001858c(param_1);
      FUN_180021a60(param_1,*(undefined8 *)(param_1 + 0x31b0),(longlong)param_2,param_4);
      *(undefined4 *)(param_1 + 0xcd30) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0xcd34) = *(undefined4 *)(param_1 + 0xac);
      *(undefined8 *)(param_1 + 0xcd28) = 0;
      FUN_1800466e4(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1558) + 8,'\0');
      FUN_180046920(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                    *(ulonglong *)(param_1 + 0x31e0),0,1,0x80);
      uVar4 = FUN_18001f808((longlong *)(param_1 + 0x34e8));
      if ((char)uVar4 != '\0') {
        uVar4 = FUN_18002e2a8(param_1 + 0x3b60);
        if ((char)uVar4 != '\0') {
          iVar5 = *(int *)((longlong)param_2 + 0x33);
          if (iVar5 == 1) {
LAB_180019dbf:
            uVar4 = FUN_18002db20(param_1 + 0x3c50);
            if ((char)uVar4 != '\0') {
LAB_180019dcf:
              return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
            }
          }
          else if (iVar5 == 2) {
            uVar4 = FUN_18002db20(param_1 + 0x3c50);
            if ((char)uVar4 != '\0') {
              uVar4 = FUN_18002db20(param_1 + 0x6c90);
              if ((char)uVar4 != '\0') goto LAB_180019dcf;
LAB_180019d49:
              FUN_18002dc28(param_1 + 0x3c50);
            }
          }
          else {
            if (iVar5 != 3) goto LAB_180019dbf;
            uVar4 = FUN_18002db20(param_1 + 0x3c50);
            if ((char)uVar4 != '\0') {
              uVar4 = FUN_18002db20(param_1 + 0x6c90);
              if ((char)uVar4 != '\0') {
                uVar4 = FUN_18002db20(param_1 + 0x9cd0);
                if ((char)uVar4 != '\0') goto LAB_180019dcf;
                FUN_18002dc28(param_1 + 0x6c90);
              }
              goto LAB_180019d49;
            }
          }
          FUN_18002dd88(param_1 + 0x3b60);
        }
        FUN_18001f9a8((longlong *)(param_1 + 0x34e8));
      }
      FUN_180018690(param_1);
    }
    (**(code **)(*(longlong *)*plVar1 + 0x10))();
    *plVar1 = 0;
  }
  uVar3 = FUN_180043ca0(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8));
LAB_180019d8b:
  return uVar3 & 0xffffffffffffff00;
}

