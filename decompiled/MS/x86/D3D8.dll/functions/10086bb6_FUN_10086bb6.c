/*
 * FUN_10086bb6 at 10086bb6
 * undefined1 __fastcall FUN_10086bb6(undefined4 param_1, int param_2, int * param_3, undefined4 param_4)
 * Address ranges: 10086bb6-10086d4a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_10086bb6(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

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
LAB_10086be4:
  uVar2 = (**(code **)(*param_3 + 0x1c))(param_4);
  if (uVar2 <= uVar8) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_3 + 0x20))(param_4,uVar8);
  iVar4 = (**(code **)(*param_3 + 0x24))(param_4,uVar8);
  iVar5 = (**(code **)(*param_3 + 0x30))(param_4,uVar8);
  iVar7 = 0;
  do {
    if (*(char *)(iVar3 + iVar7) != (&DAT_100b5aec)[iVar7]) {
      iVar7 = 0;
      goto LAB_10086c67;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 5);
  if ((iVar5 == 0) && (iVar4 != 0)) {
    uVar6 = 5;
    puVar9 = (undefined4 *)(param_2 + 0x1fb);
    goto LAB_10086c54;
  }
  goto LAB_10086d37;
  while (iVar7 = iVar7 + 1, iVar7 != 8) {
LAB_10086c67:
    if (*(char *)(iVar3 + iVar7) != "warning"[iVar7]) {
      iVar7 = 0;
      goto LAB_10086c9b;
    }
  }
  if ((iVar5 != 0) || (iVar4 == 0)) goto LAB_10086d37;
  uVar6 = 8;
  puVar9 = (undefined4 *)(param_2 + 0x1ff);
  goto LAB_10086c54;
  while (iVar7 = iVar7 + 1, iVar7 != 6) {
LAB_10086c9b:
    if (*(char *)(iVar3 + iVar7) != "error"[iVar7]) {
      iVar7 = 0;
      goto LAB_10086cc7;
    }
  }
  if ((iVar5 != 0) || (iVar4 == 0)) goto LAB_10086d37;
  uVar6 = 6;
  puVar9 = (undefined4 *)(param_2 + 0x203);
LAB_10086c54:
  uVar6 = FUN_10086b31(uVar6,param_3,param_4,uVar8,puVar9,iVar4);
  cVar1 = (char)uVar6;
LAB_10086d37:
  uVar8 = uVar8 + 1;
  if (cVar1 == '\0') {
    return 0;
  }
  goto LAB_10086be4;
LAB_10086cc7:
  if (*(char *)(iVar3 + iVar7) == "maxtracelevel"[iVar7]) goto code_r0x10086cdb;
  iVar7 = 0;
  do {
    if (*(char *)(iVar3 + iVar7) != "logtofile"[iVar7]) {
      return 0;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 10);
  if ((iVar5 == 0) && (iVar4 != 0)) {
    uVar6 = FUN_100832f5(10,param_3,param_4,uVar8,(undefined1 *)(param_2 + 0x20b),iVar4);
    cVar1 = (char)uVar6;
  }
  goto LAB_10086d37;
code_r0x10086cdb:
  iVar7 = iVar7 + 1;
  if (iVar7 == 0xe) goto code_r0x10086ce1;
  goto LAB_10086cc7;
code_r0x10086ce1:
  if ((iVar5 == 0) && (iVar4 == 1)) {
    cVar1 = (**(code **)(*param_3 + 0x2c))(param_4,uVar8,0,param_2 + 0x207);
  }
  goto LAB_10086d37;
}

