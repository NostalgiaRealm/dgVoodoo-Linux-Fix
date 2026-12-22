/*
 * FUN_1000ad75 at 1000ad75
 * char __fastcall FUN_1000ad75(undefined4 * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 1000ad75-1000aee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_1000ad75(undefined4 *param_1,int *param_2,undefined4 param_3)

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
LAB_1000ad8d:
  uVar2 = (**(code **)(*param_2 + 0x14))();
  if (uVar2 <= uVar5) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_2 + 0x18))(uVar5);
  if (iVar3 == 0) {
    cVar1 = FUN_10007669(param_2,uVar5,(int *)&local_c);
  }
  else {
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "general"[iVar4]) {
        iVar4 = 0;
        goto LAB_1000adec;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    cVar1 = FUN_100077dd(param_3,local_8,param_2,uVar5,local_c);
  }
  goto LAB_1000aecf;
  while (iVar4 = iVar4 + 1, iVar4 != 6) {
LAB_1000adec:
    if (*(char *)(iVar3 + iVar4) != "glide"[iVar4]) {
      iVar4 = 0;
      goto LAB_1000ae17;
    }
  }
  cVar1 = FUN_10007ef4(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_1000aecf;
  while (iVar4 = iVar4 + 1, iVar4 != 8) {
LAB_1000ae17:
    if (*(char *)(iVar3 + iVar4) != "directx"[iVar4]) {
      iVar4 = 0;
      goto LAB_1000ae42;
    }
  }
  cVar1 = FUN_1000876a(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_1000aecf;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_1000ae42:
    if (*(char *)(iVar3 + iVar4) != "glideext"[iVar4]) {
      iVar4 = 0;
      goto LAB_1000ae65;
    }
  }
  cVar1 = FUN_10008534(9,(int)local_8,param_2,uVar5);
  goto LAB_1000aecf;
  while (iVar4 = iVar4 + 1, iVar4 != 0xb) {
LAB_1000ae65:
    if (*(char *)(iVar3 + iVar4) != "directxext"[iVar4]) {
      iVar4 = 0;
      goto LAB_1000ae8d;
    }
  }
  cVar1 = FUN_10009079(param_3,(int)local_8,param_2,uVar5,local_c);
LAB_1000aecf:
  uVar5 = uVar5 + 1;
  if (cVar1 == '\0') {
    return '\0';
  }
  goto LAB_1000ad8d;
LAB_1000ae8d:
  if (*(char *)(iVar3 + iVar4) == "generalext"[iVar4]) goto code_r0x1000ae96;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "debug"[iVar4]) {
      return '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 6);
  cVar1 = FUN_1000abe0(6,(int)local_8,param_2,uVar5);
  goto LAB_1000aecf;
code_r0x1000ae96:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xb) goto code_r0x1000ae9c;
  goto LAB_1000ae8d;
code_r0x1000ae9c:
  cVar1 = FUN_10009f0d(param_3,(int)local_8,param_2,uVar5,local_c);
  goto LAB_1000aecf;
}

