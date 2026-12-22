/*
 * FUN_1000b0b5 at 1000b0b5
 * char __fastcall FUN_1000b0b5(undefined4 * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 1000b0b5-1000b227
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_1000b0b5(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_c;
  undefined4 *local_8;
  
  cVar1 = '\x01';
  local_c = 0;
  uVar5 = 0;
  local_8 = param_1;
LAB_1000b0cd:
  uVar2 = (**(code **)(*param_2 + 0x14))();
  if (uVar2 <= uVar5) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_2 + 0x18))(uVar5);
  if (iVar3 == 0) {
    cVar1 = FUN_100079a9(param_2,uVar5,(int *)&local_c);
  }
  else {
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "general"[iVar4]) {
        iVar4 = 0;
        goto LAB_1000b12c;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    cVar1 = FUN_10007b1d(param_3,local_8,param_2,uVar5,local_c);
  }
  goto LAB_1000b20f;
  while (iVar4 = iVar4 + 1, iVar4 != 6) {
LAB_1000b12c:
    if (*(char *)(iVar3 + iVar4) != "glide"[iVar4]) {
      iVar4 = 0;
      goto LAB_1000b157;
    }
  }
  cVar1 = FUN_10008234(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_1000b20f;
  while (iVar4 = iVar4 + 1, iVar4 != 8) {
LAB_1000b157:
    if (*(char *)(iVar3 + iVar4) != "directx"[iVar4]) {
      iVar4 = 0;
      goto LAB_1000b182;
    }
  }
  cVar1 = FUN_10008aaa(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_1000b20f;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_1000b182:
    if (*(char *)(iVar3 + iVar4) != "glideext"[iVar4]) {
      iVar4 = 0;
      goto LAB_1000b1a5;
    }
  }
  cVar1 = FUN_10008874(9,(int)local_8,param_2,uVar5);
  goto LAB_1000b20f;
  while (iVar4 = iVar4 + 1, iVar4 != 0xb) {
LAB_1000b1a5:
    if (*(char *)(iVar3 + iVar4) != "directxext"[iVar4]) {
      iVar4 = 0;
      goto LAB_1000b1cd;
    }
  }
  cVar1 = FUN_100093b9(param_3,(int)local_8,param_2,uVar5,local_c);
LAB_1000b20f:
  uVar5 = uVar5 + 1;
  if (cVar1 == '\0') {
    return '\0';
  }
  goto LAB_1000b0cd;
LAB_1000b1cd:
  if (*(char *)(iVar3 + iVar4) == "generalext"[iVar4]) goto code_r0x1000b1d6;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "debug"[iVar4]) {
      return '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 6);
  cVar1 = FUN_1000af20(6,(int)local_8,param_2,uVar5);
  goto LAB_1000b20f;
code_r0x1000b1d6:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xb) goto code_r0x1000b1dc;
  goto LAB_1000b1cd;
code_r0x1000b1dc:
  cVar1 = FUN_1000a24d(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_1000b20f;
}

