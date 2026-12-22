/*
 * FUN_18004cc6c at 18004cc6c
 * undefined __fastcall FUN_18004cc6c(longlong param_1, int param_2, undefined * param_3, longlong param_4, int param_5, uint param_6, byte param_7, char param_8)
 * Address ranges: 18004cc6c-18004cfda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004cc6c(longlong param_1,int param_2,undefined *param_3,longlong param_4,int param_5,
                  uint param_6,byte param_7,char param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  byte *pbVar5;
  byte bVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint local_res8 [2];
  int local_res10;
  
  FUN_180048490(param_1);
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  lVar7 = *(longlong *)(lVar4 + 0xb48) + 1;
  *(longlong *)(lVar4 + 0xb48) = lVar7;
  iVar2 = *(int *)(param_1 + 0x1028);
  iVar3 = *(int *)(param_1 + 0x106c);
  lVar4 = *(longlong *)(param_1 + 0xff28);
  *(longlong *)(param_1 + 0xffd8) = lVar7;
  if (param_2 == 6) {
    if (2 < param_6) {
      uVar13 = param_6 - 2;
      if (uVar13 != 0) {
        local_res10 = 0;
        while( true ) {
          iVar8 = *(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90);
          if (0x1000U - iVar8 < 0x10) {
            FUN_180049350(param_1,0,1,0);
            iVar8 = 0;
          }
          uVar12 = (0x1000U - iVar8) / 3;
          uVar9 = uVar13;
          if (uVar12 <= uVar13) {
            uVar9 = uVar12;
          }
          if (param_4 == 0) {
            FUN_180048550(param_1,4,param_3,lVar4,*(longlong *)(param_1 + 0xf710),iVar3,iVar2,0,
                          uVar9 * 3,param_7);
          }
          else {
            FUN_18004c0f8(param_1,4,(undefined8 *)(param_4 + -0x30),lVar4,
                          *(longlong *)(param_1 + 0xf710),iVar3,iVar2,0,uVar9 * 3,'\0','\0');
          }
          uVar12 = 0;
          *(byte *)(param_1 + 0xf68f) =
               *(byte *)(param_1 + 0xf68f) |
               (*(uint *)(param_1 + 0x10180) & *(uint *)(param_3 + 0x10)) !=
               *(uint *)(param_3 + 0x10);
          *(undefined4 *)(param_1 + 0x10180) = *(undefined4 *)(param_3 + 0x10);
          *(undefined1 *)(param_1 + 0x10184) = 1;
          if (uVar9 != 0) {
            do {
              uVar11 = 0;
              do {
                *(uint *)(*(longlong *)(param_1 + 0x88) + uVar11 * 4) =
                     (int)uVar11 + local_res10 + param_5 + 1 + uVar12;
                uVar10 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar10;
              } while (uVar10 < 2);
              uVar12 = uVar12 + 1;
              *(int *)(*(longlong *)(param_1 + 0x88) + 8) = param_5;
              *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 0xc;
            } while (uVar12 < uVar9);
          }
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + uVar9 * 3;
          uVar13 = uVar13 - uVar9;
          if (uVar13 == 0) break;
          local_res8[0] = *(uint *)(param_3 + 0x10);
          local_res10 = local_res10 + uVar9;
          uVar12 = 0;
          if (local_res8[0] != 0) {
            for (; (local_res8[0] >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
            }
          }
          if (local_res8[0] != 0) {
            pbVar5 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar12 >> 3));
            *pbVar5 = *pbVar5 & ~('\x01' << (uVar12 & 7));
            while( true ) {
              lVar7 = *(longlong *)(param_1 + 0xff38 + (ulonglong)(uVar12 & 0xff) * 8);
              if (lVar7 != 0) {
                LOCK();
                piVar1 = (int *)(lVar7 + 0x38);
                *piVar1 = *piVar1 + 1;
                UNLOCK();
              }
              uVar12 = 0;
              if (local_res8[0] != 0) {
                for (; (local_res8[0] >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
                }
              }
              if (local_res8[0] == 0) break;
              pbVar5 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar12 >> 3));
              *pbVar5 = *pbVar5 & ~('\x01' << (uVar12 & 7));
            }
          }
        }
      }
      FUN_180049350(param_1,0,0,0);
    }
  }
  else {
    if (param_4 == 0) {
      FUN_180048550(param_1,param_2,param_3,lVar4,*(longlong *)(param_1 + 0xff30),iVar3,iVar2,0,0,
                    param_7);
    }
    else {
      FUN_18004c0f8(param_1,param_2,(undefined8 *)(param_4 + -0x30),lVar4,
                    *(longlong *)(param_1 + 0xff30),iVar3,iVar2,0,0,'\0',*(char *)(param_4 + 0x1c));
    }
    *(byte *)(param_1 + 0xf68f) =
         *(byte *)(param_1 + 0xf68f) |
         (*(uint *)(param_3 + 0x10) & *(uint *)(param_1 + 0x10180)) != *(uint *)(param_3 + 0x10);
    *(undefined4 *)(param_1 + 0x10180) = *(undefined4 *)(param_3 + 0x10);
    *(undefined1 *)(param_1 + 0x10184) = 0;
    bVar6 = FUN_1800474a0(param_1);
    if (bVar6 != 0) {
      FUN_1800e23bc(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),param_6,1,param_5,0);
    }
    FUN_180048450(param_1);
  }
  if (param_8 != '\0') {
    FUN_1800e134c(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),
                  *(undefined8 *)(param_1 + 0xffd8));
  }
  return;
}

