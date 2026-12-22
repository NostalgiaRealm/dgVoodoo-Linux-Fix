/*
 * FUN_1008450a at 1008450a
 * bool __fastcall FUN_1008450a(undefined4 param_1, int param_2, int * param_3, undefined4 param_4)
 * Address ranges: 1008450a-1008473f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1008450a(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
LAB_10084525:
  bVar1 = true;
LAB_10084527:
  uVar2 = (**(code **)(*param_3 + 0x1c))(param_4);
  if (uVar2 <= uVar6) {
    return bVar1;
  }
  iVar3 = (**(code **)(*param_3 + 0x20))(param_4,uVar6);
  uVar2 = (**(code **)(*param_3 + 0x24))(param_4,uVar6);
  iVar4 = (**(code **)(*param_3 + 0x30))(param_4,uVar6);
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "ditheringeffect"[iVar5]) {
      iVar5 = 0;
      goto LAB_10084637;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x10);
  if (iVar4 != 0) {
    return false;
  }
  if (uVar2 != 1) goto LAB_1008461c;
  iVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar6,0);
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "pure32bit"[iVar4]) {
      iVar4 = 0;
      goto LAB_100845d5;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 10);
  *(undefined4 *)(param_2 + 0xe7) = 0;
  goto LAB_100845c8;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_10084637:
    if (*(char *)(iVar3 + iVar5) != "dithering"[iVar5]) {
      iVar5 = 0;
      goto LAB_100846ed;
    }
  }
  if (iVar4 != 0) {
    return false;
  }
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar6,0);
    iVar4 = 0;
    goto LAB_1008467a;
  }
LAB_1008461c:
  bVar1 = true;
  if (1 < uVar2) {
    return false;
  }
LAB_10084627:
  uVar6 = uVar6 + 1;
  if (bVar1 == false) {
    return false;
  }
  goto LAB_10084527;
  while (iVar5 = iVar5 + 1, iVar5 != 0x1d) {
LAB_100846ed:
    if (*(char *)(iVar3 + iVar5) != "ditherorderedmatrixsizescale"[iVar5]) goto LAB_10084627;
  }
  if (iVar4 != 0) {
    return false;
  }
  bVar1 = true;
  if (uVar2 != 0) {
    bVar1 = FUN_1008338e(0x1d,param_3,param_4,uVar6,param_2 + 0xef,uVar2);
  }
  goto LAB_10084627;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_1008467a:
    if (*(char *)(iVar3 + iVar4) != "disabled"[iVar4]) {
      iVar4 = 0;
      goto LAB_100846a2;
    }
  }
  *(undefined4 *)(param_2 + 0xeb) = 0;
LAB_100845c8:
  uVar6 = uVar6 + 1;
  goto LAB_10084525;
LAB_100846a2:
  if (*(char *)(iVar3 + iVar4) == "appdriven"[iVar4]) goto code_r0x100846ab;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "forcealways"[iVar4]) {
      return false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xc);
  *(undefined4 *)(param_2 + 0xeb) = 2;
  goto LAB_100845c8;
code_r0x100846ab:
  iVar4 = iVar4 + 1;
  if (iVar4 == 10) goto code_r0x100846b1;
  goto LAB_100846a2;
code_r0x100846b1:
  *(undefined4 *)(param_2 + 0xeb) = 1;
  goto LAB_100845c8;
LAB_100845d5:
  if (*(char *)(iVar3 + iVar4) == "dither2x2"[iVar4]) goto code_r0x100845de;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "dither4x4"[iVar4]) {
      return false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 10);
  *(undefined4 *)(param_2 + 0xe7) = 2;
  goto LAB_100845c8;
code_r0x100845de:
  iVar4 = iVar4 + 1;
  if (iVar4 == 10) goto code_r0x100845e4;
  goto LAB_100845d5;
code_r0x100845e4:
  *(undefined4 *)(param_2 + 0xe7) = 1;
  goto LAB_100845c8;
}

