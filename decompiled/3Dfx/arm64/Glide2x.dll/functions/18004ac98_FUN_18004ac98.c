/*
 * FUN_18004ac98 at 18004ac98
 * undefined __cdecl FUN_18004ac98(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18004ac98-18004ad8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ac98(longlong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar6 = 0;
  uVar5 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = (int *)(param_1 + 0x520 + uVar5 * 0x18);
      piVar3 = (int *)(param_3 + uVar5 * 0x18);
      if ((((*piVar2 != *piVar3) ||
           (lVar4 = param_1 + uVar5 * 0x18, *(int *)(lVar4 + 0x524) != piVar3[1])) ||
          (*(int *)(lVar4 + 0x528) != piVar3[2])) ||
         (((*(int *)(lVar4 + 0x52c) != piVar3[3] || (*(int *)(lVar4 + 0x530) != piVar3[4])) ||
          (*(int *)(lVar4 + 0x534) != piVar3[5])))) {
        uVar7 = *(undefined8 *)piVar3;
        iVar6 = (int)uVar5 + 1;
        *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(piVar3 + 2);
        *(undefined8 *)piVar2 = uVar7;
        *(undefined8 *)(piVar2 + 4) = *(undefined8 *)(piVar3 + 4);
      }
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar1;
    } while (uVar1 < param_2);
    if (iVar6 != 0) {
      FUN_180049468(param_1);
      (**(code **)(**(longlong **)(param_1 + 0x688) + 0xa8))
                (*(longlong **)(param_1 + 0x688),iVar6,param_3);
      *(undefined1 *)(param_1 + 0x674) = 1;
    }
  }
  return;
}

