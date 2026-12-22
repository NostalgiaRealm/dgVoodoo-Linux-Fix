/*
 * FUN_180201da0 at 180201da0
 * undefined FUN_180201da0(void)
 * Address ranges: 180201da0-180201eab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180201da0(longlong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  code *extraout_x11;
  int iVar7;
  
  iVar7 = 0;
  uVar6 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = (int *)(param_1 + 0x520 + uVar6 * 0x18);
      piVar3 = (int *)(param_3 + uVar6 * 0x18);
      if ((((*piVar2 != *piVar3) ||
           (lVar4 = param_1 + uVar6 * 0x18, *(int *)(lVar4 + 0x524) != piVar3[1])) ||
          (*(int *)(lVar4 + 0x528) != piVar3[2])) ||
         (((*(int *)(lVar4 + 0x52c) != piVar3[3] || (*(int *)(lVar4 + 0x530) != piVar3[4])) ||
          (*(int *)(lVar4 + 0x534) != piVar3[5])))) {
        uVar5 = *(undefined8 *)piVar3;
        iVar7 = (int)uVar6 + 1;
        *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(piVar3 + 2);
        *(undefined8 *)piVar2 = uVar5;
        *(undefined8 *)(piVar2 + 4) = *(undefined8 *)(piVar3 + 4);
      }
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar1;
    } while (uVar1 < param_2);
    if (iVar7 != 0) {
      FUN_1801ff978(param_1);
      uVar5 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(uVar5,iVar7,param_3);
      *(undefined1 *)(param_1 + 0x674) = 1;
    }
  }
  return;
}

