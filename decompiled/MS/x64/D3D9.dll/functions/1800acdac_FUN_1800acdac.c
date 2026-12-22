/*
 * FUN_1800acdac at 1800acdac
 * undefined __fastcall FUN_1800acdac(longlong param_1)
 * Address ranges: 1800acdac-1800acfd2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800acdac(longlong param_1)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  bool bVar8;
  uint local_res10 [2];
  uint local_res18 [2];
  ulonglong uVar3;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    do {
      uVar5 = 0;
      uVar7 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar4 * 4);
      plVar6 = &DAT_1801101d8 + uVar7 * 5;
      FUN_1800f9cf0((LPVOID)*plVar6);
      *plVar6 = 0;
      (&DAT_1801101e0)[uVar7 * 5] = 0;
      local_res10[0] = 1;
      FUN_180004584(plVar6,local_res10);
      cVar1 = (&DAT_18010c460)[(ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0];
      while (cVar1 != '\0') {
        uVar3 = 0;
        if (*(int *)(&DAT_180110938 + uVar7 * 0x4c) != 0) {
          do {
            if (*(uint *)((&DAT_180110930)[uVar7 * 0x4c] + uVar3 * 4) ==
                (uint)(byte)(&DAT_18010c460)[(ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0 + uVar5])
            {
              local_res10[0] =
                   (uint)(byte)(&DAT_18010c460)
                               [(ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0 + uVar5];
              FUN_180004584(plVar6,local_res10);
            }
            uVar2 = (int)uVar3 + 1;
            uVar3 = (ulonglong)uVar2;
          } while (uVar2 < *(uint *)(&DAT_180110938 + uVar7 * 0x4c));
        }
        uVar5 = (ulonglong)((int)uVar5 + 1);
        cVar1 = (&DAT_18010c460)[(ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0 + uVar5];
      }
      uVar2 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 0x70));
    bVar8 = *(int *)(param_1 + 0x70) != 0;
    uVar4 = 0;
    while( true ) {
      uVar5 = 0;
      local_res10[0] = (uint)uVar4;
      if (!bVar8) break;
      uVar7 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar4 * 4);
      plVar6 = &DAT_1801101e8 + uVar7 * 5;
      FUN_1800f9cf0((LPVOID)*plVar6);
      *plVar6 = 0;
      (&DAT_1801101f0)[uVar7 * 5] = 0;
      local_res18[0] = 1;
      FUN_180004584(plVar6,local_res18);
      if (DAT_18010c2b0 != '\0') {
        do {
          uVar4 = 0;
          if (*(int *)(&DAT_180110938 + uVar7 * 0x4c) != 0) {
            do {
              if (*(uint *)((&DAT_180110930)[uVar7 * 0x4c] + uVar4 * 4) ==
                  (uint)(byte)(&DAT_18010c2b0)[uVar5]) {
                local_res18[0] = (uint)(byte)(&DAT_18010c2b0)[uVar5];
                FUN_180004584(plVar6,local_res18);
              }
              uVar2 = (int)uVar4 + 1;
              uVar4 = (ulonglong)uVar2;
            } while (uVar2 < *(uint *)(&DAT_180110938 + uVar7 * 0x4c));
          }
          uVar5 = (ulonglong)((int)uVar5 + 1);
        } while ((&DAT_18010c2b0)[uVar5] != '\0');
        uVar4 = (ulonglong)local_res10[0];
      }
      uVar2 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar2;
      bVar8 = uVar2 < *(uint *)(param_1 + 0x70);
    }
  }
  return;
}

