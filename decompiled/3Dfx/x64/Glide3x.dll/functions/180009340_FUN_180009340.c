/*
 * FUN_180009340 at 180009340
 * undefined __fastcall FUN_180009340(longlong param_1, longlong * param_2, int param_3)
 * Address ranges: 180009340-18000943e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180009340(longlong param_1,longlong *param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  byte *pbVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint local_res18 [4];
  
  if (param_3 != 0) {
    lVar6 = *(longlong *)(param_1 + 0x260);
    do {
      local_res18[0] = *(uint *)(param_1 + 0x15c) & *(uint *)(param_1 + 0x158);
      uVar3 = 0;
      if (local_res18[0] != 0) {
        for (; (local_res18[0] >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      if (local_res18[0] != 0) {
        lVar2 = *param_2;
        pbVar4 = (byte *)((longlong)local_res18 + ((longlong)(int)uVar3 >> 3));
        *pbVar4 = *pbVar4 & ~('\x01' << (uVar3 & 7));
        while( true ) {
          uVar5 = (ulonglong)(uVar3 & 0xff);
          iVar1 = *(int *)(param_1 + 0x10 + uVar5 * 0x18);
          **(undefined4 **)(param_1 + 0x18 + uVar5 * 0x18) =
               *(undefined4 *)(lVar2 + *(int *)(param_1 + 8 + uVar5 * 0x18));
          *(undefined4 *)(lVar6 + (ulonglong)*(uint *)(param_1 + 0xc + uVar5 * 0x18) * 4) =
               **(undefined4 **)(param_1 + 0x18 + uVar5 * 0x18);
          if (iVar1 != 1) {
            *(undefined4 *)(*(longlong *)(param_1 + 0x18 + uVar5 * 0x18) + 4) =
                 *(undefined4 *)(lVar2 + 4 + (longlong)*(int *)(param_1 + 8 + uVar5 * 0x18));
            *(undefined4 *)(lVar6 + (ulonglong)(*(int *)(param_1 + 0xc + uVar5 * 0x18) + 1) * 4) =
                 *(undefined4 *)(*(longlong *)(param_1 + 0x18 + uVar5 * 0x18) + 4);
            if (iVar1 != 2) {
              *(undefined4 *)(*(longlong *)(param_1 + 0x18 + uVar5 * 0x18) + 8) =
                   *(undefined4 *)(lVar2 + 8 + (longlong)*(int *)(param_1 + 8 + uVar5 * 0x18));
              *(undefined4 *)(lVar6 + (ulonglong)(*(int *)(param_1 + 0xc + uVar5 * 0x18) + 2) * 4) =
                   *(undefined4 *)(*(longlong *)(param_1 + 0x18 + uVar5 * 0x18) + 8);
            }
          }
          uVar3 = 0;
          if (local_res18[0] != 0) {
            for (; (local_res18[0] >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
            }
          }
          if (local_res18[0] == 0) break;
          pbVar4 = (byte *)((longlong)local_res18 + ((longlong)(int)uVar3 >> 3));
          *pbVar4 = *pbVar4 & ~('\x01' << (uVar3 & 7));
        }
      }
      param_2 = param_2 + 1;
      lVar6 = *(longlong *)(param_1 + 0x260) + 0x50;
      *(longlong *)(param_1 + 0x260) = lVar6;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

