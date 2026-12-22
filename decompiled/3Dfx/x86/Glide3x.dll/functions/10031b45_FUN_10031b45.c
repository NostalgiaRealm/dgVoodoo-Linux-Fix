/*
 * FUN_10031b45 at 10031b45
 * char __fastcall FUN_10031b45(undefined4 * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 10031b45-10031cb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_10031b45(undefined4 *param_1,int *param_2,undefined4 param_3)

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
LAB_10031b5d:
  uVar2 = (**(code **)(*param_2 + 0x14))();
  if (uVar2 <= uVar5) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_2 + 0x18))(uVar5);
  if (iVar3 == 0) {
    cVar1 = FUN_1002e439(param_2,uVar5,(int *)&local_c);
  }
  else {
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "general"[iVar4]) {
        iVar4 = 0;
        goto LAB_10031bbc;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    cVar1 = FUN_1002e5ad(param_3,local_8,param_2,uVar5,local_c);
  }
  goto LAB_10031c9f;
  while (iVar4 = iVar4 + 1, iVar4 != 6) {
LAB_10031bbc:
    if (*(char *)(iVar3 + iVar4) != "glide"[iVar4]) {
      iVar4 = 0;
      goto LAB_10031be7;
    }
  }
  cVar1 = FUN_1002ecc4(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_10031c9f;
  while (iVar4 = iVar4 + 1, iVar4 != 8) {
LAB_10031be7:
    if (*(char *)(iVar3 + iVar4) != "directx"[iVar4]) {
      iVar4 = 0;
      goto LAB_10031c12;
    }
  }
  cVar1 = FUN_1002f53a(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_10031c9f;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_10031c12:
    if (*(char *)(iVar3 + iVar4) != "glideext"[iVar4]) {
      iVar4 = 0;
      goto LAB_10031c35;
    }
  }
  cVar1 = FUN_1002f304(9,(int)local_8,param_2,uVar5);
  goto LAB_10031c9f;
  while (iVar4 = iVar4 + 1, iVar4 != 0xb) {
LAB_10031c35:
    if (*(char *)(iVar3 + iVar4) != "directxext"[iVar4]) {
      iVar4 = 0;
      goto LAB_10031c5d;
    }
  }
  cVar1 = FUN_1002fe49(param_3,(int)local_8,param_2,uVar5,local_c);
LAB_10031c9f:
  uVar5 = uVar5 + 1;
  if (cVar1 == '\0') {
    return '\0';
  }
  goto LAB_10031b5d;
LAB_10031c5d:
  if (*(char *)(iVar3 + iVar4) == "generalext"[iVar4]) goto code_r0x10031c66;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "debug"[iVar4]) {
      return '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 6);
  cVar1 = FUN_100319b0(6,(int)local_8,param_2,uVar5);
  goto LAB_10031c9f;
code_r0x10031c66:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xb) goto code_r0x10031c6c;
  goto LAB_10031c5d;
code_r0x10031c6c:
  cVar1 = FUN_10030cdd(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_10031c9f;
}

