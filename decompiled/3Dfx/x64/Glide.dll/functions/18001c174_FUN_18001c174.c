/*
 * FUN_18001c174 at 18001c174
 * undefined8 __fastcall FUN_18001c174(longlong param_1, int * param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18001c174-18001c3af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18001c174(longlong param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  int *piVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong extraout_RAX;
  undefined8 extraout_RAX_00;
  undefined4 local_48 [10];
  
  *(int **)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  lVar3 = FUN_18004d170(DAT_18006b870,&PTR_s_DGD3D11ROOT_18006b448,0);
  *(longlong *)(param_1 + 0x31b0) = lVar3;
  uVar5 = 0;
  if (lVar3 == 0) goto LAB_18001c35b;
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x620));
  if (param_1 != 0) {
    *(longlong *)(lVar3 + 0x618) = param_1;
  }
  piVar4 = FUN_18003f678(local_48,param_2);
  uVar5 = FUN_180049784(*(longlong **)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),
                        *piVar4,*(undefined8 *)(piVar4 + 2),piVar4[1],(char)piVar4[4]);
  if ((char)uVar5 != '\0') {
    *(ulonglong *)(param_1 + 0x31c0) =
         (ulonglong)*(uint *)(param_1 + 0x31b8) * 0x18c0 + *(longlong *)(param_1 + 0x31b0) + 0x6b0;
    uVar6 = FUN_18001ac58(param_1,*(uint *)(param_1 + 0xe8));
    if (((((char)uVar6 != '\0') && (uVar6 = FUN_18001aed4(param_1), (char)uVar6 != '\0')) &&
        (uVar6 = FUN_18001b060(param_1), (char)uVar6 != '\0')) &&
       (uVar6 = FUN_18001af8c(param_1), (char)uVar6 != '\0')) {
      FUN_18001c560(param_1);
      FUN_180021f14(param_1,*(undefined8 *)(param_1 + 0x31b0),(longlong)param_2,param_4);
      FUN_18001bd10(param_1);
      uVar6 = FUN_18001fcbc((longlong *)(param_1 + 0x3420));
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_180030af4(param_1 + 0x3ae0);
        if ((char)uVar6 != '\0') {
          iVar1 = *(int *)((longlong)param_2 + 0x33);
          if (iVar1 == 1) {
LAB_18001c388:
            cVar2 = FUN_1800301f4(*(longlong *)(param_1 + 0xcf90));
            if (cVar2 != '\0') {
LAB_18001c398:
              LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
              return CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),1);
            }
          }
          else if (iVar1 == 2) {
            cVar2 = FUN_1800301f4(*(longlong *)(param_1 + 0xcf90));
            if (cVar2 != '\0') {
              cVar2 = FUN_1800301f4(*(longlong *)(param_1 + 0xcf98));
              if (cVar2 != '\0') goto LAB_18001c398;
LAB_18001c323:
              FUN_18002fc7c(*(longlong *)(param_1 + 0xcf90));
            }
          }
          else {
            if (iVar1 != 3) goto LAB_18001c388;
            cVar2 = FUN_1800301f4(*(longlong *)(param_1 + 0xcf90));
            if (cVar2 != '\0') {
              cVar2 = FUN_1800301f4(*(longlong *)(param_1 + 0xcf98));
              if (cVar2 != '\0') {
                cVar2 = FUN_1800301f4(*(longlong *)(param_1 + 0xcfa0));
                if (cVar2 != '\0') goto LAB_18001c398;
                FUN_18002fc7c(*(longlong *)(param_1 + 0xcf98));
              }
              goto LAB_18001c323;
            }
          }
          FUN_180033b60(param_1 + 0x3ae0);
        }
        FUN_18001fe5c((longlong *)(param_1 + 0x3420));
      }
      FUN_18001b1f4(param_1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  uVar5 = extraout_RAX;
LAB_18001c35b:
  return uVar5 & 0xffffffffffffff00;
}

