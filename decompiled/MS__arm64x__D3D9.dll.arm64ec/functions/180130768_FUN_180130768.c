/*
 * FUN_180130768 at 180130768
 * undefined FUN_180130768(void)
 * Address ranges: 180130768-18013082f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180130768(longlong param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  undefined *puVar2;
  char cVar3;
  ulonglong uVar4;
  int iVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  
  *param_2 = 0;
  *param_3 = 0;
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  cVar3 = (*extraout_x11)();
  if (cVar3 != '\0') {
    (*(code *)puVar2)(0x18021e000);
    uVar4 = (*extraout_x11_00)(param_1);
    if (*(int *)(param_1 + 0x14) == 1) {
      *param_2 = *(int *)(&DAT_180247998 + (uVar4 & 0xffffffff) * 0x4c);
      iVar5 = *(int *)((longlong)&DAT_180247998 + (uVar4 & 0xffffffff) * 0x260 + 4);
    }
    else {
      lVar1 = (uVar4 & 0xffffffff) * 0x260;
      iVar5 = *(int *)(&DAT_1802479e0 + lVar1);
      *param_2 = *(int *)(&DAT_1802479cc + lVar1) * *(int *)(&DAT_1802479dc + lVar1);
      iVar5 = *(int *)(&DAT_1802479d0 + lVar1) * iVar5;
    }
    *param_3 = iVar5;
  }
  return;
}

