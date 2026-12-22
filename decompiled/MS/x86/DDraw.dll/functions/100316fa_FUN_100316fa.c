/*
 * FUN_100316fa at 100316fa
 * undefined4 __fastcall FUN_100316fa(int * param_1, int * param_2, char param_3)
 * Address ranges: 100316fa-1003177f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100316fa(int *param_1,int *param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  bVar3 = false;
  iVar2 = *param_1;
  if ((iVar2 != *param_2) || (uVar1 = param_1[1], uVar1 != param_2[1])) goto LAB_1003177a;
  if ((uVar1 & 4) != 0) {
    iVar2 = param_1[2];
    bVar3 = iVar2 == param_2[2];
    goto LAB_1003177a;
  }
  iVar2 = param_1[3];
  if (iVar2 != param_2[3]) goto LAB_1003177a;
  iVar2 = 0;
  bVar3 = true;
  if ((uVar1 & 0x20) != 0 || param_3 != '\0') goto LAB_1003177a;
  iVar2 = param_2[4];
  if ((uVar1 & 1) == 0) {
    if ((param_1[4] == iVar2) && (iVar2 = param_1[5], iVar2 == param_2[5])) {
      iVar2 = param_1[6];
      bVar4 = iVar2 == param_2[6];
      goto LAB_10031775;
    }
  }
  else if (((param_1[4] == iVar2) && (iVar2 = param_1[5], iVar2 == param_2[5])) &&
          (iVar2 = param_1[6], iVar2 == param_2[6])) {
    iVar2 = param_1[7];
    bVar4 = iVar2 == param_2[7];
LAB_10031775:
    if (bVar4) goto LAB_1003177a;
  }
  bVar3 = false;
LAB_1003177a:
  return CONCAT31((int3)((uint)iVar2 >> 8),bVar3);
}

