/*
 * FUN_1800b4d80 at 1800b4d80
 * undefined8 __fastcall FUN_1800b4d80(longlong param_1, uint param_2, undefined4 * param_3, uint param_4)
 * Address ranges: 1800b4d80-1800b4ed6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b4d80(longlong param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  BOOL BVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint local_res10 [2];
  
  uVar5 = 0x8876086c;
  if ((param_2 < 0x10) && (param_2 + param_4 < 0x11)) {
    if (param_4 != 0) {
      if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
        bVar2 = false;
        *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
      }
      else {
        bVar2 = true;
        BVar3 = TryEnterCriticalSection(DAT_1801101a8);
        if (BVar3 == 0) {
          FUN_1800045fc(0);
        }
      }
      if (*(char *)(param_1 + -0x642c) == '\0') {
        FUN_1800f86e0(local_res10);
        lVar4 = FUN_1800be0e0(param_1 + 0xd8,*(ulonglong *)(param_1 + 0x5c50));
        FUN_1800b5c3c(param_1 + -0x6838,lVar4,param_2,param_3,param_4);
        FUN_1800f871c();
      }
      else {
        uVar7 = 0;
        puVar8 = (undefined4 *)
                 (*(longlong *)
                   (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                 + ((ulonglong)(param_2 * 4) + 0x145f) * 4);
        for (uVar6 = (ulonglong)(param_4 * 4); uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = *param_3;
          param_3 = param_3 + 1;
          puVar8 = puVar8 + 1;
        }
        do {
          uVar1 = uVar7 + param_2;
          uVar7 = uVar7 + 1;
          *(undefined1 *)(param_1 + 0x288 + (ulonglong)uVar1) = 1;
        } while (uVar7 < param_4);
      }
      if (bVar2) {
        LeaveCriticalSection(DAT_1801101a8);
      }
      else {
        *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

