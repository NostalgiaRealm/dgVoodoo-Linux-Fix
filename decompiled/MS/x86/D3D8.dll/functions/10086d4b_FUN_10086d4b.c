/*
 * FUN_10086d4b at 10086d4b
 * char __fastcall FUN_10086d4b(undefined4 * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 10086d4b-10086ebd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_10086d4b(undefined4 *param_1,int *param_2,undefined4 param_3)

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
LAB_10086d63:
  uVar2 = (**(code **)(*param_2 + 0x14))();
  if (uVar2 <= uVar5) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_2 + 0x18))(uVar5);
  if (iVar3 == 0) {
    cVar1 = FUN_1008363f(param_2,uVar5,(int *)&local_c);
  }
  else {
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "general"[iVar4]) {
        iVar4 = 0;
        goto LAB_10086dc2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    cVar1 = FUN_100837b3(param_3,local_8,param_2,uVar5,local_c);
  }
  goto LAB_10086ea5;
  while (iVar4 = iVar4 + 1, iVar4 != 6) {
LAB_10086dc2:
    if (*(char *)(iVar3 + iVar4) != "glide"[iVar4]) {
      iVar4 = 0;
      goto LAB_10086ded;
    }
  }
  cVar1 = FUN_10083eca(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_10086ea5;
  while (iVar4 = iVar4 + 1, iVar4 != 8) {
LAB_10086ded:
    if (*(char *)(iVar3 + iVar4) != "directx"[iVar4]) {
      iVar4 = 0;
      goto LAB_10086e18;
    }
  }
  cVar1 = FUN_10084740(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_10086ea5;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_10086e18:
    if (*(char *)(iVar3 + iVar4) != "glideext"[iVar4]) {
      iVar4 = 0;
      goto LAB_10086e3b;
    }
  }
  cVar1 = FUN_1008450a(9,(int)local_8,param_2,uVar5);
  goto LAB_10086ea5;
  while (iVar4 = iVar4 + 1, iVar4 != 0xb) {
LAB_10086e3b:
    if (*(char *)(iVar3 + iVar4) != "directxext"[iVar4]) {
      iVar4 = 0;
      goto LAB_10086e63;
    }
  }
  cVar1 = FUN_1008504f(param_3,(int)local_8,param_2,uVar5,local_c);
LAB_10086ea5:
  uVar5 = uVar5 + 1;
  if (cVar1 == '\0') {
    return '\0';
  }
  goto LAB_10086d63;
LAB_10086e63:
  if (*(char *)(iVar3 + iVar4) == "generalext"[iVar4]) goto code_r0x10086e6c;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "debug"[iVar4]) {
      return '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 6);
  cVar1 = FUN_10086bb6(6,(int)local_8,param_2,uVar5);
  goto LAB_10086ea5;
code_r0x10086e6c:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xb) goto code_r0x10086e72;
  goto LAB_10086e63;
code_r0x10086e72:
  cVar1 = FUN_10085ee3(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_10086ea5;
}

