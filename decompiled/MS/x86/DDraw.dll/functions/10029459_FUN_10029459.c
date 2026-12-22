/*
 * FUN_10029459 at 10029459
 * undefined4 __stdcall FUN_10029459(int param_1, int param_2, uint param_3, uint param_4, int param_5)
 * Address ranges: 10029459-100295bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_10029459(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  BOOL BVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_c;
  undefined4 *local_8;
  
  uVar4 = param_3;
  BVar5 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar5 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  local_8 = &local_c;
  param_3 = 0x80070057;
  if (((param_2 == 0) && (uVar4 < 0x100)) && (uVar4 + param_4 < 0x101)) {
    bVar3 = false;
    if (param_5 == 0) {
      uVar7 = 0;
      if (param_4 != 0) {
        iVar1 = param_1 + uVar4 * 4;
        bVar3 = false;
        do {
          iVar2 = *(int *)(iVar1 + 0x14 + uVar7 * 4);
          *(undefined4 *)(iVar1 + 0x14 + uVar7 * 4) = 0xff000000;
          bVar3 = (bool)(bVar3 | iVar2 != -0x1000000);
          uVar7 = uVar7 + 1;
        } while (uVar7 < param_4);
      }
    }
    else {
      uVar7 = 0;
      if (param_4 != 0) {
        iVar1 = param_1 + (uVar4 + 5) * 4;
        bVar3 = false;
        do {
          iVar6 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_5 + 3 + uVar7 * 4),
                                             *(undefined1 *)(param_5 + uVar7 * 4)),
                                    *(undefined1 *)(param_5 + 1 + uVar7 * 4)),
                           *(undefined1 *)(param_5 + 2 + uVar7 * 4));
          iVar2 = *(int *)(iVar1 + uVar7 * 4);
          *(int *)(iVar1 + uVar7 * 4) = iVar6;
          bVar3 = (bool)(bVar3 | iVar2 != iVar6);
          uVar7 = uVar7 + 1;
        } while (uVar7 < param_4);
      }
    }
    if ((*(byte *)(param_1 + 0x10) & 0x40) == 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xff000000;
      *(uint *)(param_1 + 0x410) = *(uint *)(param_1 + 0x410) | 0xffffff;
    }
    if (bVar3) {
      FUN_1002534b(*(void **)(param_1 + 0xc),param_1);
      FUN_1002928a(param_1);
    }
    param_3 = 0;
  }
  LeaveCriticalSection(DAT_1006c254);
  return param_3;
}

