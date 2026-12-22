/*
 * FUN_1800937b0 at 1800937b0
 * undefined FUN_1800937b0(void)
 * Address ranges: 1800937b0-1800938f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800937b0(longlong param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong *plVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  uint local_60;
  uint uStack_5c;
  ulonglong local_58;
  
  if ((*(int *)(param_1 + 0x90) != -1) && (*(int *)(param_1 + 0x9c) == -1)) {
    if (*(int *)(param_1 + 0xa8) == 0x1c) {
      uVar2 = *(uint *)(param_1 + 0x34);
      uVar3 = *(uint *)(param_1 + 0x3c);
      iVar4 = FUN_1800e2fc0(*(undefined8 *)(*(longlong *)(param_1 + 0x6c) + 0x1978),uVar3 * uVar2);
      *(int *)(param_1 + 0x9c) = iVar4;
      if ((iVar4 != -1) && (uVar7 = 0, uVar2 != 0)) {
        lVar9 = *(longlong *)(param_1 + 0x7c);
        uVar6 = 7;
        if (lVar9 == 0) {
          uVar6 = 5;
        }
        do {
          uVar8 = 0;
          if (uVar3 != 0) {
            do {
              local_68 = 0x1d;
              local_60 = uVar8;
              uStack_5c = uVar7;
              if (lVar9 != 0) {
                uStack_5c = 1;
                local_60 = uVar7;
              }
              local_58 = (ulonglong)(lVar9 == 0);
              uStack_64 = uVar6;
              FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x6c) + 0x1978),&local_70,
                            *(undefined4 *)(param_1 + 0x9c),uVar8 + uVar3 * uVar7);
              lVar1 = 0x7c;
              if (lVar9 == 0) {
                lVar1 = 0x74;
              }
              plVar5 = *(longlong **)
                        (*(longlong *)(param_1 + 0x60) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x20
                        + 0x6d0);
              (**(code **)(*plVar5 + 0xa0))
                        (plVar5,*(undefined8 *)(lVar1 + param_1),&local_68,local_70);
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar3);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar2);
      }
    }
    else {
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x90);
    }
  }
  return *(int *)(param_1 + 0x9c) + param_2;
}

