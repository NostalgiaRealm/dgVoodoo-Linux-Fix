/*
 * FUN_180079510 at 180079510
 * undefined __fastcall FUN_180079510(longlong param_1)
 * Address ranges: 180079510-1800796a5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180079510(longlong param_1)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined1 uVar4;
  longlong lVar5;
  uint uVar6;
  uint local_res8 [2];
  uint local_res10 [2];
  
  lVar5 = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  local_res8[0] = 0;
  do {
    uVar3 = *(uint *)(*(longlong *)(param_1 + 8) + 0x4850 + lVar5 * 4);
    *(undefined1 *)(lVar5 + 0x20 + param_1) = 0xfe;
    if (uVar3 != 0xffffffff) {
      uVar6 = 0;
      do {
        if (uVar3 == (CONCAT13(-((char)(uVar3 >> 0x18) == -1),
                               CONCAT12(-((char)(uVar3 >> 0x10) == -1),
                                        CONCAT11(-((char)(uVar3 >> 8) == -1),-((char)uVar3 == -1))))
                     | (&DAT_180100a60)[(int)uVar6])) {
          *(char *)(lVar5 + 0x20 + param_1) = (char)uVar6 + -1;
          if (0 < (int)uVar6) {
            pbVar2 = (byte *)(param_1 + 0x7c + ((longlong)(int)(uVar6 - 1) >> 3));
            *pbVar2 = *pbVar2 | '\x01' << (uVar6 - 1 & 7);
          }
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xc);
    }
    uVar3 = *(uint *)(*(longlong *)(param_1 + 8) + 0x4880 + lVar5 * 4);
    *(undefined1 *)(lVar5 + 0x2c + param_1) = 0xfe;
    if (uVar3 != 0xffffffff) {
      uVar6 = 0;
      do {
        if (uVar3 == (CONCAT13(-((char)(uVar3 >> 0x18) == -1),
                               CONCAT12(-((char)(uVar3 >> 0x10) == -1),
                                        CONCAT11(-((char)(uVar3 >> 8) == -1),-((char)uVar3 == -1))))
                     | (&DAT_180100a60)[(int)uVar6])) {
          *(char *)(lVar5 + 0x2c + param_1) = (char)uVar6 + -1;
          if (0 < (int)uVar6) {
            pbVar2 = (byte *)((longlong)local_res8 + ((longlong)(int)(uVar6 - 1) >> 3));
            *pbVar2 = *pbVar2 | '\x01' << (uVar6 - 1 & 7);
          }
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xc);
    }
    lVar5 = lVar5 + 1;
    if (lVar5 == 0xc) {
      uVar3 = ~local_res8[0] & 0xfff;
      uVar6 = ~*(uint *)(param_1 + 0x7c) & 0xfff;
      local_res8[0] = uVar3;
      local_res10[0] = uVar6;
      lVar5 = 0;
      do {
        if ((*(int *)(*(longlong *)(param_1 + 8) + 0x4850 + lVar5 * 4) != -1) &&
           (*(char *)(lVar5 + 0x20 + param_1) == -2)) {
          uVar1 = 0;
          if (uVar6 != 0) {
            for (; (uVar6 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
            }
          }
          uVar4 = 0xff;
          if (uVar6 != 0) {
            pbVar2 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar1 >> 3));
            *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
            uVar6 = local_res10[0];
            uVar4 = (char)uVar1;
          }
          *(undefined1 *)(lVar5 + 0x20 + param_1) = uVar4;
        }
        if ((*(int *)(*(longlong *)(param_1 + 8) + 0x4880 + lVar5 * 4) != -1) &&
           (*(char *)(lVar5 + 0x2c + param_1) == -2)) {
          uVar1 = 0;
          if (uVar3 != 0) {
            for (; (uVar3 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
            }
          }
          uVar4 = 0xff;
          if (uVar3 != 0) {
            pbVar2 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar1 >> 3));
            *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
            uVar3 = local_res8[0];
            uVar4 = (char)uVar1;
          }
          *(undefined1 *)(lVar5 + 0x2c + param_1) = uVar4;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(uint *)(param_1 + 0x7c) = ~*(uint *)(param_1 + 0x7c) & 0x7ff;
      return;
    }
  } while( true );
}

