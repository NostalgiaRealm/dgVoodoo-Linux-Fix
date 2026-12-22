/*
 * FUN_180019fec at 180019fec
 * undefined8 __fastcall FUN_180019fec(longlong param_1, int * param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180019fec-18001a27e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180019fec(longlong param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int iVar5;
  
  *(int **)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  lVar2 = FUN_18004d170(DAT_18006b870,&PTR_s_DGD3D12ROOT_18006b3a0,0);
  *(longlong *)(param_1 + 0x31b0) = lVar2;
  uVar3 = 0;
  if (lVar2 == 0) goto LAB_18001a237;
  plVar1 = (longlong *)(param_1 + 0x3228);
  FUN_18005cd34((undefined1 *)plVar1,0,0xb8);
  iVar5 = 0xb000;
  if ((*param_2 != 5) && (*param_2 == 6)) {
    iVar5 = 0xc000;
  }
  uVar3 = FUN_180043d90(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8),iVar5);
  if ((char)uVar3 == '\0') goto LAB_18001a237;
  *(ulonglong *)(param_1 + 0x31c0) =
       (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x1b00 + *(longlong *)(param_1 + 0x31b0) + 0x900;
  lVar2 = FUN_1800182a4(param_1);
  *plVar1 = lVar2;
  if (lVar2 != 0) {
    uVar4 = FUN_180018478(param_1,*(uint *)(param_1 + 0xe8));
    if ((((char)uVar4 != '\0') && (uVar4 = FUN_18001869c(param_1), (char)uVar4 != '\0')) &&
       (uVar4 = FUN_180018930(param_1), (char)uVar4 != '\0')) {
      FUN_180018a38(param_1);
      FUN_180021f14(param_1,*(undefined8 *)(param_1 + 0x31b0),(longlong)param_2,param_4);
      *(undefined4 *)(param_1 + 0xcd30) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0xcd34) = *(undefined4 *)(param_1 + 0xac);
      *(undefined8 *)(param_1 + 0xcd28) = 0;
      FUN_180046b98(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1558) + 8,'\0');
      FUN_180046dd4(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                    *(ulonglong *)(param_1 + 0x31e0),0,1,0x80);
      uVar4 = FUN_18001fcbc((longlong *)(param_1 + 0x34e8));
      if ((char)uVar4 != '\0') {
        uVar4 = FUN_18002e75c(param_1 + 0x3b60);
        if ((char)uVar4 != '\0') {
          iVar5 = *(int *)((longlong)param_2 + 0x33);
          if (iVar5 == 1) {
LAB_18001a26b:
            uVar4 = FUN_18002dfd4(param_1 + 0x3c50);
            if ((char)uVar4 != '\0') {
LAB_18001a27b:
              return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
            }
          }
          else if (iVar5 == 2) {
            uVar4 = FUN_18002dfd4(param_1 + 0x3c50);
            if ((char)uVar4 != '\0') {
              uVar4 = FUN_18002dfd4(param_1 + 0x6c90);
              if ((char)uVar4 != '\0') goto LAB_18001a27b;
LAB_18001a1f5:
              FUN_18002e0dc(param_1 + 0x3c50);
            }
          }
          else {
            if (iVar5 != 3) goto LAB_18001a26b;
            uVar4 = FUN_18002dfd4(param_1 + 0x3c50);
            if ((char)uVar4 != '\0') {
              uVar4 = FUN_18002dfd4(param_1 + 0x6c90);
              if ((char)uVar4 != '\0') {
                uVar4 = FUN_18002dfd4(param_1 + 0x9cd0);
                if ((char)uVar4 != '\0') goto LAB_18001a27b;
                FUN_18002e0dc(param_1 + 0x6c90);
              }
              goto LAB_18001a1f5;
            }
          }
          FUN_18002e23c(param_1 + 0x3b60);
        }
        FUN_18001fe5c((longlong *)(param_1 + 0x34e8));
      }
      FUN_180018b3c(param_1);
    }
    (**(code **)(*(longlong *)*plVar1 + 0x10))();
    *plVar1 = 0;
  }
  uVar3 = FUN_180044154(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8));
LAB_18001a237:
  return uVar3 & 0xffffffffffffff00;
}

