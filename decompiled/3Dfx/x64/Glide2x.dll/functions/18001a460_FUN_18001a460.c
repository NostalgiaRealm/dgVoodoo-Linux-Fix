/*
 * FUN_18001a460 at 18001a460
 * undefined8 __fastcall FUN_18001a460(longlong param_1, int * param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18001a460-18001a6f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18001a460(longlong param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int iVar5;
  
  *(int **)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  lVar2 = FUN_18004e1a4(DAT_18006c870,&PTR_s_DGD3D12ROOT_18006c3a0,0);
  *(longlong *)(param_1 + 0x31b0) = lVar2;
  uVar3 = 0;
  if (lVar2 == 0) goto LAB_18001a6ab;
  plVar1 = (longlong *)(param_1 + 0x3228);
  FUN_18005f4b4((undefined1 *)plVar1,0,0xb8);
  iVar5 = 0xb000;
  if ((*param_2 != 5) && (*param_2 == 6)) {
    iVar5 = 0xc000;
  }
  uVar3 = FUN_180044be8(*(LPVOID *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8),iVar5);
  if ((char)uVar3 == '\0') goto LAB_18001a6ab;
  *(ulonglong *)(param_1 + 0x31c0) =
       (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x1b00 + *(longlong *)(param_1 + 0x31b0) + 0x900;
  lVar2 = FUN_180018528(param_1);
  *plVar1 = lVar2;
  if (lVar2 != 0) {
    uVar4 = FUN_1800188c8(param_1,*(uint *)(param_1 + 0xe8));
    if ((((char)uVar4 != '\0') && (uVar4 = FUN_180018aec(param_1), (char)uVar4 != '\0')) &&
       (uVar4 = FUN_180018d8c(param_1), (char)uVar4 != '\0')) {
      FUN_180018e94(param_1);
      FUN_1800228f4(param_1,*(undefined8 *)(param_1 + 0x31b0),(longlong)param_2,param_4);
      *(undefined4 *)(param_1 + 0xcd30) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0xcd34) = *(undefined4 *)(param_1 + 0xac);
      *(undefined8 *)(param_1 + 0xcd28) = 0;
      FUN_1800478b4(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1558) + 8,'\0');
      FUN_180047ae4(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                    *(ulonglong *)(param_1 + 0x31e0),0,1,0x80);
      uVar4 = FUN_18002067c((longlong *)(param_1 + 0x34e8));
      if ((char)uVar4 != '\0') {
        uVar4 = FUN_18002f3f0(param_1 + 0x3b60);
        if ((char)uVar4 != '\0') {
          iVar5 = *(int *)((longlong)param_2 + 0x33);
          if (iVar5 == 1) {
LAB_18001a6df:
            uVar4 = FUN_18002ec60(param_1 + 0x3c50);
            if ((char)uVar4 != '\0') {
LAB_18001a6ef:
              return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
            }
          }
          else if (iVar5 == 2) {
            uVar4 = FUN_18002ec60(param_1 + 0x3c50);
            if ((char)uVar4 != '\0') {
              uVar4 = FUN_18002ec60(param_1 + 0x6c90);
              if ((char)uVar4 != '\0') goto LAB_18001a6ef;
LAB_18001a669:
              FUN_18002ed68(param_1 + 0x3c50);
            }
          }
          else {
            if (iVar5 != 3) goto LAB_18001a6df;
            uVar4 = FUN_18002ec60(param_1 + 0x3c50);
            if ((char)uVar4 != '\0') {
              uVar4 = FUN_18002ec60(param_1 + 0x6c90);
              if ((char)uVar4 != '\0') {
                uVar4 = FUN_18002ec60(param_1 + 0x9cd0);
                if ((char)uVar4 != '\0') goto LAB_18001a6ef;
                FUN_18002ed68(param_1 + 0x6c90);
              }
              goto LAB_18001a669;
            }
          }
          FUN_18002eec8(param_1 + 0x3b60);
        }
        FUN_180020824((longlong *)(param_1 + 0x34e8));
      }
      FUN_180018f98(param_1);
    }
    (**(code **)(*(longlong *)*plVar1 + 0x10))();
    *plVar1 = 0;
  }
  uVar3 = FUN_180044fac(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8));
LAB_18001a6ab:
  return uVar3 & 0xffffffffffffff00;
}

