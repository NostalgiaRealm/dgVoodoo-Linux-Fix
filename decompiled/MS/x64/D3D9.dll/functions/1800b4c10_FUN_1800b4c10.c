/*
 * FUN_1800b4c10 at 1800b4c10
 * undefined8 __fastcall FUN_1800b4c10(longlong param_1, uint param_2, undefined4 * param_3, uint param_4)
 * Address ranges: 1800b4c10-1800b4d7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b4c10(longlong param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  bool bVar1;
  BOOL BVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint local_res10 [2];
  
  uVar5 = 0x8876086c;
  uVar7 = *(uint *)(*(longlong *)(param_1 + 0x60) + 200);
  if ((param_2 < uVar7) && (param_2 + param_4 <= uVar7)) {
    if (param_4 != 0) {
      if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
        bVar1 = false;
        *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
      }
      else {
        bVar1 = true;
        BVar2 = TryEnterCriticalSection(DAT_1801101a8);
        if (BVar2 == 0) {
          FUN_1800045fc(0);
        }
      }
      if (*(char *)(param_1 + -0x642c) == '\0') {
        FUN_1800f86e0(local_res10);
        if (*(char *)(param_1 + -0x6817) == '\0') {
          lVar4 = FUN_1800be0e0(param_1 + 0xd8,*(ulonglong *)(param_1 + 0x5c50));
        }
        else {
          lVar4 = 0;
        }
        FUN_1800b5af0(param_1 + -0x6838,lVar4,param_2,param_3,param_4);
        FUN_1800f871c();
      }
      else {
        uVar7 = 0;
        puVar8 = (undefined4 *)
                 (*(longlong *)
                   (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                 + ((ulonglong)(param_2 * 4) + 0x14e4) * 4);
        for (uVar6 = (ulonglong)(param_4 * 4); uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = *param_3;
          param_3 = param_3 + 1;
          puVar8 = puVar8 + 1;
        }
        do {
          uVar3 = uVar7 + param_2;
          uVar7 = uVar7 + 1;
          *(undefined1 *)(param_1 + -600 + (ulonglong)uVar3) = 1;
        } while (uVar7 < param_4);
      }
      if (bVar1) {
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

