/*
 * FUN_10034e95 at 10034e95
 * char __fastcall FUN_10034e95(undefined4 * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 10034e95-10035007
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_10034e95(undefined4 *param_1,int *param_2,undefined4 param_3)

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
LAB_10034ead:
  uVar2 = (**(code **)(*param_2 + 0x14))();
  if (uVar2 <= uVar5) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_2 + 0x18))(uVar5);
  if (iVar3 == 0) {
    cVar1 = FUN_10031789(param_2,uVar5,(int *)&local_c);
  }
  else {
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "general"[iVar4]) {
        iVar4 = 0;
        goto LAB_10034f0c;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    cVar1 = FUN_100318fd(param_3,local_8,param_2,uVar5,local_c);
  }
  goto LAB_10034fef;
  while (iVar4 = iVar4 + 1, iVar4 != 6) {
LAB_10034f0c:
    if (*(char *)(iVar3 + iVar4) != "glide"[iVar4]) {
      iVar4 = 0;
      goto LAB_10034f37;
    }
  }
  cVar1 = FUN_10032014(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_10034fef;
  while (iVar4 = iVar4 + 1, iVar4 != 8) {
LAB_10034f37:
    if (*(char *)(iVar3 + iVar4) != "directx"[iVar4]) {
      iVar4 = 0;
      goto LAB_10034f62;
    }
  }
  cVar1 = FUN_1003288a(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_10034fef;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_10034f62:
    if (*(char *)(iVar3 + iVar4) != "glideext"[iVar4]) {
      iVar4 = 0;
      goto LAB_10034f85;
    }
  }
  cVar1 = FUN_10032654(9,(int)local_8,param_2,uVar5);
  goto LAB_10034fef;
  while (iVar4 = iVar4 + 1, iVar4 != 0xb) {
LAB_10034f85:
    if (*(char *)(iVar3 + iVar4) != "directxext"[iVar4]) {
      iVar4 = 0;
      goto LAB_10034fad;
    }
  }
  cVar1 = FUN_10033199(param_3,(int)local_8,param_2,uVar5,local_c);
LAB_10034fef:
  uVar5 = uVar5 + 1;
  if (cVar1 == '\0') {
    return '\0';
  }
  goto LAB_10034ead;
LAB_10034fad:
  if (*(char *)(iVar3 + iVar4) == "generalext"[iVar4]) goto code_r0x10034fb6;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "debug"[iVar4]) {
      return '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 6);
  cVar1 = FUN_10034d00(6,(int)local_8,param_2,uVar5);
  goto LAB_10034fef;
code_r0x10034fb6:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xb) goto code_r0x10034fbc;
  goto LAB_10034fad;
code_r0x10034fbc:
  cVar1 = FUN_1003402d(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_10034fef;
}

