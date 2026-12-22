/*
 * FUN_1003a2da at 1003a2da
 * undefined1 __fastcall FUN_1003a2da(undefined4 param_1, int param_2, int * param_3, undefined4 param_4)
 * Address ranges: 1003a2da-1003a46e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_1003a2da(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  cVar1 = '\x01';
  uVar8 = 0;
LAB_1003a308:
  uVar2 = (**(code **)(*param_3 + 0x1c))(param_4);
  if (uVar2 <= uVar8) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_3 + 0x20))(param_4,uVar8);
  iVar4 = (**(code **)(*param_3 + 0x24))(param_4,uVar8);
  iVar5 = (**(code **)(*param_3 + 0x30))(param_4,uVar8);
  iVar7 = 0;
  do {
    if (*(char *)(iVar3 + iVar7) != (&DAT_10065fbc)[iVar7]) {
      iVar7 = 0;
      goto LAB_1003a38b;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 5);
  if ((iVar5 == 0) && (iVar4 != 0)) {
    uVar6 = 5;
    puVar9 = (undefined4 *)(param_2 + 0x1fb);
    goto LAB_1003a378;
  }
  goto LAB_1003a45b;
  while (iVar7 = iVar7 + 1, iVar7 != 8) {
LAB_1003a38b:
    if (*(char *)(iVar3 + iVar7) != "warning"[iVar7]) {
      iVar7 = 0;
      goto LAB_1003a3bf;
    }
  }
  if ((iVar5 != 0) || (iVar4 == 0)) goto LAB_1003a45b;
  uVar6 = 8;
  puVar9 = (undefined4 *)(param_2 + 0x1ff);
  goto LAB_1003a378;
  while (iVar7 = iVar7 + 1, iVar7 != 6) {
LAB_1003a3bf:
    if (*(char *)(iVar3 + iVar7) != "error"[iVar7]) {
      iVar7 = 0;
      goto LAB_1003a3eb;
    }
  }
  if ((iVar5 != 0) || (iVar4 == 0)) goto LAB_1003a45b;
  uVar6 = 6;
  puVar9 = (undefined4 *)(param_2 + 0x203);
LAB_1003a378:
  uVar6 = FUN_1003a255(uVar6,param_3,param_4,uVar8,puVar9,iVar4);
  cVar1 = (char)uVar6;
LAB_1003a45b:
  uVar8 = uVar8 + 1;
  if (cVar1 == '\0') {
    return 0;
  }
  goto LAB_1003a308;
LAB_1003a3eb:
  if (*(char *)(iVar3 + iVar7) == "maxtracelevel"[iVar7]) goto code_r0x1003a3ff;
  iVar7 = 0;
  do {
    if (*(char *)(iVar3 + iVar7) != "logtofile"[iVar7]) {
      return 0;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 10);
  if ((iVar5 == 0) && (iVar4 != 0)) {
    uVar6 = FUN_10036a19(10,param_3,param_4,uVar8,(undefined1 *)(param_2 + 0x20b),iVar4);
    cVar1 = (char)uVar6;
  }
  goto LAB_1003a45b;
code_r0x1003a3ff:
  iVar7 = iVar7 + 1;
  if (iVar7 == 0xe) goto code_r0x1003a405;
  goto LAB_1003a3eb;
code_r0x1003a405:
  if ((iVar5 == 0) && (iVar4 == 1)) {
    cVar1 = (**(code **)(*param_3 + 0x2c))(param_4,uVar8,0,param_2 + 0x207);
  }
  goto LAB_1003a45b;
}

