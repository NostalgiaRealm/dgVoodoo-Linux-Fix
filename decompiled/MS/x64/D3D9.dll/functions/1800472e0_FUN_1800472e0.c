/*
 * FUN_1800472e0 at 1800472e0
 * undefined __fastcall FUN_1800472e0(longlong param_1, undefined1 param_2)
 * Address ranges: 1800472e0-180047497
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800472e0(longlong param_1,undefined1 param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  uint uVar10;
  uint local_res10 [2];
  longlong local_108;
  int aiStack_100 [62];
  ulonglong uVar11;
  
  local_res10[0] = CONCAT31(local_res10[0]._1_3_,param_2);
  FUN_1800fa68c((undefined1 *)&local_108,0,0x100);
  local_res10[0] = *(uint *)(param_1 + 0x10180);
  uVar10 = 0;
  uVar5 = 0;
  if (local_res10[0] != 0) {
    for (; (local_res10[0] >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
    }
  }
  if (local_res10[0] != 0) {
    pbVar6 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar5 >> 3));
    *pbVar6 = *pbVar6 & ~('\x01' << (uVar5 & 7));
    while( true ) {
      uVar10 = uVar5 & 0xff;
      uVar11 = (ulonglong)uVar10;
      plVar9 = *(longlong **)(param_1 + 0xff38 + uVar11 * 8);
      if (plVar9 != (longlong *)0x0) {
        lVar8 = (**(code **)(*plVar9 + 8))();
        if (lVar8 != 0) {
          uVar5 = *(uint *)(param_1 + 0x102c + uVar11 * 4);
          lVar3 = *(longlong *)(param_1 + 0xff38 + uVar11 * 8);
          (&local_108)[uVar11 * 2] = lVar8 + (ulonglong)uVar5;
          uVar2 = *(uint *)(lVar3 + 0x30);
          iVar7 = 0;
          if (uVar5 <= uVar2) {
            iVar7 = uVar2 - uVar5;
          }
          aiStack_100[uVar11 * 4] = iVar7;
          aiStack_100[uVar11 * 4 + 1] = *(int *)(param_1 + 0xfe8 + uVar11 * 4);
        }
        plVar9 = (longlong *)(*(longlong *)(param_1 + 0xff38 + uVar11 * 8) + 0x40);
        (**(code **)(*plVar9 + 0x10))(plVar9,uVar11);
        lVar8 = *(longlong *)(param_1 + 0xff38 + uVar11 * 8);
        uVar4 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78);
        *(undefined8 *)(lVar8 + 0x18) =
             *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18);
        *(undefined8 *)(lVar8 + 0x20) = uVar4;
        lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        FUN_1800e857c(*(longlong *)(*(longlong *)(param_1 + 0xf6d8) + 0x1b900),
                      *(ulonglong *)(param_1 + 0xff38 + uVar11 * 8),
                      *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540),lVar8,
                      *(undefined8 *)(lVar8 + 0xb78));
        *(undefined8 *)(*(longlong *)(param_1 + 0xff38 + uVar11 * 8) + 0x28) =
             *(undefined8 *)(param_1 + 0xffd8);
        LOCK();
        piVar1 = (int *)(*(longlong *)(param_1 + 0xff38 + uVar11 * 8) + 0x38);
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      uVar5 = 0;
      if (local_res10[0] != 0) {
        for (; (local_res10[0] >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      uVar10 = uVar10 + 1;
      if (local_res10[0] == 0) break;
      pbVar6 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar5 >> 3));
      *pbVar6 = *pbVar6 & ~('\x01' << (uVar5 & 7));
    }
  }
  FUN_1800e1bb0(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),0,uVar10,
                (longlong)&local_108);
  *(undefined1 *)(param_1 + 0xf68f) = 0;
  return;
}

