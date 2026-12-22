/*
 * FUN_18000e10c at 18000e10c
 * undefined __fastcall FUN_18000e10c(longlong param_1)
 * Address ranges: 18000e10c-18000e314
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000e10c(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  uint local_18;
  uint uStack_14;
  uint local_10;
  uint local_c;
  
  FUN_18000e084(param_1);
  if (*(char *)(param_1 + 0x32f1) != '\0') {
    uVar4 = FUN_180013d7c((longlong *)(param_1 + 0x35a0),*(int *)(param_1 + 0x29fc));
    if (uVar4 != 0xffffffff) {
      iVar8 = *(int *)(param_1 + 0x2a28);
      lVar7 = (longlong)(int)uVar4 * 0x180;
      iVar6 = *(int *)(param_1 + 0x2a20);
      if (*(int *)(param_1 + 0x2c98) == 1) {
        iVar1 = *(int *)(lVar7 + 0x370c + param_1);
        iVar6 = iVar1 - iVar8;
        iVar8 = iVar1 - *(int *)(param_1 + 0x2a20);
      }
      iVar1 = *(int *)(lVar7 + 0x3710 + param_1);
      local_10 = *(uint *)(lVar7 + 0x3708 + param_1);
      local_c = *(uint *)(lVar7 + 0x370c + param_1);
      iVar2 = *(int *)(lVar7 + 0x3714 + param_1);
      local_18 = (uint)(*(int *)(param_1 + 0x2a1c) * iVar1) / local_10;
      uStack_14 = (uint)(iVar2 * iVar6) / local_c;
      local_10 = (uint)(*(int *)(param_1 + 0x2a24) * iVar1) / local_10;
      local_c = (uint)(iVar2 * iVar8) / local_c;
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x3340) + 8);
      (**(code **)(*plVar3 + 0x168))(plVar3,1,&local_18);
    }
    *(undefined1 *)(param_1 + 0x32f1) = 0;
  }
  if (*(char *)(param_1 + 0x32f2) != '\0') {
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x3340) + 8);
    iVar8 = (**(code **)(*plVar3 + 0x70))(plVar3,*(undefined8 *)(param_1 + 0x3368),0,4,0,&local_18);
    if (-1 < iVar8) {
      uVar5 = 0;
      while( true ) {
        uVar4 = *(uint *)(param_1 + 0xe8);
        if (uVar4 <= (uint)uVar5) break;
        *(float *)(CONCAT44(uStack_14,local_18) + uVar5 * 4) =
             (float)*(byte *)(param_1 + 0x2a8 + uVar5) / 255.0;
        uVar5 = (ulonglong)((uint)uVar5 + 1);
      }
      *(float *)(CONCAT44(uStack_14,local_18) + (ulonglong)uVar4 * 4) =
           (float)*(byte *)((ulonglong)(uVar4 - 1) + 0x2a8 + param_1) / 255.0;
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x3340) + 8);
      (**(code **)(*plVar3 + 0x78))(plVar3,*(undefined8 *)(param_1 + 0x3368),0);
      *(undefined1 *)(param_1 + 0x32f2) = 0;
    }
  }
  lVar7 = 0;
  do {
    if (*(char *)(lVar7 + 0x32f3 + param_1) != '\0') {
      FUN_180027250(*(undefined8 **)(param_1 + 0xd940 + lVar7 * 8));
      *(undefined1 *)(lVar7 + 0x32f3 + param_1) = 0;
    }
    if (*(char *)(lVar7 + 0x32f6 + param_1) != '\0') {
      FUN_180022770(*(longlong *)(param_1 + 0xd940 + lVar7 * 8));
      *(undefined1 *)(lVar7 + 0x32f6 + param_1) = 0;
    }
    lVar7 = lVar7 + 1;
  } while (lVar7 != 3);
  return;
}

