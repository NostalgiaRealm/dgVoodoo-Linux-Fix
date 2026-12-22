/*
 * FUN_10008874 at 10008874
 * bool __fastcall FUN_10008874(undefined4 param_1, int param_2, int * param_3, undefined4 param_4)
 * Address ranges: 10008874-10008aa9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10008874(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
LAB_1000888f:
  bVar1 = true;
LAB_10008891:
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
      goto LAB_100089a1;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x10);
  if (iVar4 != 0) {
    return false;
  }
  if (uVar2 != 1) goto LAB_10008986;
  iVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar6,0);
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "pure32bit"[iVar4]) {
      iVar4 = 0;
      goto LAB_1000893f;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 10);
  *(undefined4 *)(param_2 + 0xe7) = 0;
  goto LAB_10008932;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100089a1:
    if (*(char *)(iVar3 + iVar5) != "dithering"[iVar5]) {
      iVar5 = 0;
      goto LAB_10008a57;
    }
  }
  if (iVar4 != 0) {
    return false;
  }
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar6,0);
    iVar4 = 0;
    goto LAB_100089e4;
  }
LAB_10008986:
  bVar1 = true;
  if (1 < uVar2) {
    return false;
  }
LAB_10008991:
  uVar6 = uVar6 + 1;
  if (bVar1 == false) {
    return false;
  }
  goto LAB_10008891;
  while (iVar5 = iVar5 + 1, iVar5 != 0x1d) {
LAB_10008a57:
    if (*(char *)(iVar3 + iVar5) != "ditherorderedmatrixsizescale"[iVar5]) goto LAB_10008991;
  }
  if (iVar4 != 0) {
    return false;
  }
  bVar1 = true;
  if (uVar2 != 0) {
    bVar1 = FUN_100076f8(0x1d,param_3,param_4,uVar6,param_2 + 0xef,uVar2);
  }
  goto LAB_10008991;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_100089e4:
    if (*(char *)(iVar3 + iVar4) != "disabled"[iVar4]) {
      iVar4 = 0;
      goto LAB_10008a0c;
    }
  }
  *(undefined4 *)(param_2 + 0xeb) = 0;
LAB_10008932:
  uVar6 = uVar6 + 1;
  goto LAB_1000888f;
LAB_10008a0c:
  if (*(char *)(iVar3 + iVar4) == "appdriven"[iVar4]) goto code_r0x10008a15;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "forcealways"[iVar4]) {
      return false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xc);
  *(undefined4 *)(param_2 + 0xeb) = 2;
  goto LAB_10008932;
code_r0x10008a15:
  iVar4 = iVar4 + 1;
  if (iVar4 == 10) goto code_r0x10008a1b;
  goto LAB_10008a0c;
code_r0x10008a1b:
  *(undefined4 *)(param_2 + 0xeb) = 1;
  goto LAB_10008932;
LAB_1000893f:
  if (*(char *)(iVar3 + iVar4) == "dither2x2"[iVar4]) goto code_r0x10008948;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "dither4x4"[iVar4]) {
      return false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 10);
  *(undefined4 *)(param_2 + 0xe7) = 2;
  goto LAB_10008932;
code_r0x10008948:
  iVar4 = iVar4 + 1;
  if (iVar4 == 10) goto code_r0x1000894e;
  goto LAB_1000893f;
code_r0x1000894e:
  *(undefined4 *)(param_2 + 0xe7) = 1;
  goto LAB_10008932;
}

