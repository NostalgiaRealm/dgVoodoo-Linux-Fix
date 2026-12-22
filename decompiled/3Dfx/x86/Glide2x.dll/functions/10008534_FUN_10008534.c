/*
 * FUN_10008534 at 10008534
 * bool __fastcall FUN_10008534(undefined4 param_1, int param_2, int * param_3, undefined4 param_4)
 * Address ranges: 10008534-10008769
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10008534(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
LAB_1000854f:
  bVar1 = true;
LAB_10008551:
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
      goto LAB_10008661;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x10);
  if (iVar4 != 0) {
    return false;
  }
  if (uVar2 != 1) goto LAB_10008646;
  iVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar6,0);
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "pure32bit"[iVar4]) {
      iVar4 = 0;
      goto LAB_100085ff;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 10);
  *(undefined4 *)(param_2 + 0xe7) = 0;
  goto LAB_100085f2;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_10008661:
    if (*(char *)(iVar3 + iVar5) != "dithering"[iVar5]) {
      iVar5 = 0;
      goto LAB_10008717;
    }
  }
  if (iVar4 != 0) {
    return false;
  }
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,uVar6,0);
    iVar4 = 0;
    goto LAB_100086a4;
  }
LAB_10008646:
  bVar1 = true;
  if (1 < uVar2) {
    return false;
  }
LAB_10008651:
  uVar6 = uVar6 + 1;
  if (bVar1 == false) {
    return false;
  }
  goto LAB_10008551;
  while (iVar5 = iVar5 + 1, iVar5 != 0x1d) {
LAB_10008717:
    if (*(char *)(iVar3 + iVar5) != "ditherorderedmatrixsizescale"[iVar5]) goto LAB_10008651;
  }
  if (iVar4 != 0) {
    return false;
  }
  bVar1 = true;
  if (uVar2 != 0) {
    bVar1 = FUN_100073b8(0x1d,param_3,param_4,uVar6,param_2 + 0xef,uVar2);
  }
  goto LAB_10008651;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_100086a4:
    if (*(char *)(iVar3 + iVar4) != "disabled"[iVar4]) {
      iVar4 = 0;
      goto LAB_100086cc;
    }
  }
  *(undefined4 *)(param_2 + 0xeb) = 0;
LAB_100085f2:
  uVar6 = uVar6 + 1;
  goto LAB_1000854f;
LAB_100086cc:
  if (*(char *)(iVar3 + iVar4) == "appdriven"[iVar4]) goto code_r0x100086d5;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "forcealways"[iVar4]) {
      return false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xc);
  *(undefined4 *)(param_2 + 0xeb) = 2;
  goto LAB_100085f2;
code_r0x100086d5:
  iVar4 = iVar4 + 1;
  if (iVar4 == 10) goto code_r0x100086db;
  goto LAB_100086cc;
code_r0x100086db:
  *(undefined4 *)(param_2 + 0xeb) = 1;
  goto LAB_100085f2;
LAB_100085ff:
  if (*(char *)(iVar3 + iVar4) == "dither2x2"[iVar4]) goto code_r0x10008608;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "dither4x4"[iVar4]) {
      return false;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 10);
  *(undefined4 *)(param_2 + 0xe7) = 2;
  goto LAB_100085f2;
code_r0x10008608:
  iVar4 = iVar4 + 1;
  if (iVar4 == 10) goto code_r0x1000860e;
  goto LAB_100085ff;
code_r0x1000860e:
  *(undefined4 *)(param_2 + 0xe7) = 1;
  goto LAB_100085f2;
}

