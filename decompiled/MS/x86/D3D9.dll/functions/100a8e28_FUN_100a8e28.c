/*
 * FUN_100a8e28 at 100a8e28
 * char __fastcall FUN_100a8e28(undefined4 * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 100a8e28-100a8f9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_100a8e28(undefined4 *param_1,int *param_2,undefined4 param_3)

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
LAB_100a8e40:
  uVar2 = (**(code **)(*param_2 + 0x14))();
  if (uVar2 <= uVar5) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_2 + 0x18))(uVar5);
  if (iVar3 == 0) {
    cVar1 = FUN_100a571c(param_2,uVar5,(int *)&local_c);
  }
  else {
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "general"[iVar4]) {
        iVar4 = 0;
        goto LAB_100a8e9f;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    cVar1 = FUN_100a5890(param_3,local_8,param_2,uVar5,local_c);
  }
  goto LAB_100a8f82;
  while (iVar4 = iVar4 + 1, iVar4 != 6) {
LAB_100a8e9f:
    if (*(char *)(iVar3 + iVar4) != "glide"[iVar4]) {
      iVar4 = 0;
      goto LAB_100a8eca;
    }
  }
  cVar1 = FUN_100a5fa7(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_100a8f82;
  while (iVar4 = iVar4 + 1, iVar4 != 8) {
LAB_100a8eca:
    if (*(char *)(iVar3 + iVar4) != "directx"[iVar4]) {
      iVar4 = 0;
      goto LAB_100a8ef5;
    }
  }
  cVar1 = FUN_100a681d(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_100a8f82;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_100a8ef5:
    if (*(char *)(iVar3 + iVar4) != "glideext"[iVar4]) {
      iVar4 = 0;
      goto LAB_100a8f18;
    }
  }
  cVar1 = FUN_100a65e7(9,(int)local_8,param_2,uVar5);
  goto LAB_100a8f82;
  while (iVar4 = iVar4 + 1, iVar4 != 0xb) {
LAB_100a8f18:
    if (*(char *)(iVar3 + iVar4) != "directxext"[iVar4]) {
      iVar4 = 0;
      goto LAB_100a8f40;
    }
  }
  cVar1 = FUN_100a712c(param_3,(int)local_8,param_2,uVar5,local_c);
LAB_100a8f82:
  uVar5 = uVar5 + 1;
  if (cVar1 == '\0') {
    return '\0';
  }
  goto LAB_100a8e40;
LAB_100a8f40:
  if (*(char *)(iVar3 + iVar4) == "generalext"[iVar4]) goto code_r0x100a8f49;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "debug"[iVar4]) {
      return '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 6);
  cVar1 = FUN_100a8c93(6,(int)local_8,param_2,uVar5);
  goto LAB_100a8f82;
code_r0x100a8f49:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xb) goto code_r0x100a8f4f;
  goto LAB_100a8f40;
code_r0x100a8f4f:
  cVar1 = FUN_100a7fc0(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_100a8f82;
}

