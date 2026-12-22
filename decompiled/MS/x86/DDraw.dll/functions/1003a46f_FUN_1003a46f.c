/*
 * FUN_1003a46f at 1003a46f
 * char __fastcall FUN_1003a46f(undefined4 * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 1003a46f-1003a5e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_1003a46f(undefined4 *param_1,int *param_2,undefined4 param_3)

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
LAB_1003a487:
  uVar2 = (**(code **)(*param_2 + 0x14))();
  if (uVar2 <= uVar5) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_2 + 0x18))(uVar5);
  if (iVar3 == 0) {
    cVar1 = FUN_10036d63(param_2,uVar5,(int *)&local_c);
  }
  else {
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "general"[iVar4]) {
        iVar4 = 0;
        goto LAB_1003a4e6;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    cVar1 = FUN_10036ed7(param_3,local_8,param_2,uVar5,local_c);
  }
  goto LAB_1003a5c9;
  while (iVar4 = iVar4 + 1, iVar4 != 6) {
LAB_1003a4e6:
    if (*(char *)(iVar3 + iVar4) != "glide"[iVar4]) {
      iVar4 = 0;
      goto LAB_1003a511;
    }
  }
  cVar1 = FUN_100375ee(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_1003a5c9;
  while (iVar4 = iVar4 + 1, iVar4 != 8) {
LAB_1003a511:
    if (*(char *)(iVar3 + iVar4) != "directx"[iVar4]) {
      iVar4 = 0;
      goto LAB_1003a53c;
    }
  }
  cVar1 = FUN_10037e64(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_1003a5c9;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_1003a53c:
    if (*(char *)(iVar3 + iVar4) != "glideext"[iVar4]) {
      iVar4 = 0;
      goto LAB_1003a55f;
    }
  }
  cVar1 = FUN_10037c2e(9,(int)local_8,param_2,uVar5);
  goto LAB_1003a5c9;
  while (iVar4 = iVar4 + 1, iVar4 != 0xb) {
LAB_1003a55f:
    if (*(char *)(iVar3 + iVar4) != "directxext"[iVar4]) {
      iVar4 = 0;
      goto LAB_1003a587;
    }
  }
  cVar1 = FUN_10038773(param_3,(int)local_8,param_2,uVar5,local_c);
LAB_1003a5c9:
  uVar5 = uVar5 + 1;
  if (cVar1 == '\0') {
    return '\0';
  }
  goto LAB_1003a487;
LAB_1003a587:
  if (*(char *)(iVar3 + iVar4) == "generalext"[iVar4]) goto code_r0x1003a590;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "debug"[iVar4]) {
      return '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 6);
  cVar1 = FUN_1003a2da(6,(int)local_8,param_2,uVar5);
  goto LAB_1003a5c9;
code_r0x1003a590:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xb) goto code_r0x1003a596;
  goto LAB_1003a587;
code_r0x1003a596:
  cVar1 = FUN_10039607(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_1003a5c9;
}

