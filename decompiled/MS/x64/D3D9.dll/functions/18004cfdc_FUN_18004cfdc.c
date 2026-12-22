/*
 * FUN_18004cfdc at 18004cfdc
 * undefined __fastcall FUN_18004cfdc(longlong param_1, int param_2, undefined * param_3, longlong param_4, longlong param_5, undefined4 param_6, uint param_7, uint param_8, char param_9, byte param_10, char param_11)
 * Address ranges: 18004cfdc-18004d41a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004cfdc(longlong param_1,int param_2,undefined *param_3,longlong param_4,longlong param_5
                  ,undefined4 param_6,uint param_7,uint param_8,char param_9,byte param_10,
                  char param_11)

{
  int *piVar1;
  longlong lVar2;
  byte *pbVar3;
  byte bVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_res8;
  uint local_res10 [2];
  uint *local_48;
  
  FUN_180048490(param_1);
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  lVar5 = *(longlong *)(lVar2 + 0xb48) + 1;
  *(longlong *)(lVar2 + 0xb48) = lVar5;
  *(longlong *)(param_1 + 0xffd8) = lVar5;
  if ((param_2 == 6) && (*(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b) == '\0')) {
    if (2 < param_8) {
      uVar9 = param_8 - 2;
      if (uVar9 != 0) {
        local_res8 = param_7;
        do {
          iVar7 = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x94);
          if (0x1000U - iVar7 < 0x10) {
            FUN_180049350(param_1,0,1,0);
            iVar7 = 0;
          }
          uVar8 = (0x1000U - iVar7) / 3;
          uVar13 = uVar9;
          if (uVar8 <= uVar9) {
            uVar13 = uVar8;
          }
          if (param_4 == 0) {
            FUN_180048550(param_1,4,param_3,*(longlong *)(param_1 + 0xff28),
                          *(longlong *)(param_1 + 0xf710),*(int *)(param_1 + 0x106c),
                          *(int *)(param_1 + 0x1028),0,uVar13 * 3,param_10);
          }
          else {
            FUN_18004c0f8(param_1,4,(undefined8 *)(param_4 + -0x30),*(longlong *)(param_1 + 0xff28),
                          *(longlong *)(param_1 + 0xf710),*(int *)(param_1 + 0x106c),
                          *(int *)(param_1 + 0x1028),0,uVar13 * 3,'\0','\0');
          }
          uVar8 = 0;
          *(byte *)(param_1 + 0xf68f) =
               *(byte *)(param_1 + 0xf68f) |
               (*(uint *)(param_3 + 0x10) & *(uint *)(param_1 + 0x10180)) !=
               *(uint *)(param_3 + 0x10);
          *(undefined4 *)(param_1 + 0x10180) = *(undefined4 *)(param_3 + 0x10);
          *(undefined1 *)(param_1 + 0x10184) = 1;
          if (uVar13 != 0) {
            local_48 = *(uint **)(param_1 + 0x88);
            do {
              uVar6 = (ulonglong)(uVar8 + local_res8 + 1);
              if (param_9 == '\0') {
                uVar12 = (uint)*(ushort *)(param_5 + uVar6 * 2);
              }
              else {
                uVar12 = *(uint *)(param_5 + uVar6 * 4);
              }
              uVar6 = (ulonglong)(uVar8 + local_res8 + 2);
              if (param_9 == '\0') {
                uVar10 = (uint)*(ushort *)(param_5 + (ulonglong)param_7 * 2);
                uVar11 = (uint)*(ushort *)(param_5 + uVar6 * 2);
              }
              else {
                uVar10 = *(uint *)(param_5 + (ulonglong)param_7 * 4);
                uVar11 = *(uint *)(param_5 + uVar6 * 4);
              }
              uVar8 = uVar8 + 1;
              *local_48 = uVar12;
              *(uint *)(*(longlong *)(param_1 + 0x88) + 4) = uVar11;
              *(uint *)(*(longlong *)(param_1 + 0x88) + 8) = uVar10;
              local_48 = (uint *)(*(longlong *)(param_1 + 0x88) + 0xc);
              *(uint **)(param_1 + 0x88) = local_48;
            } while (uVar8 < uVar13);
          }
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + uVar13 * 3;
          local_res8 = uVar13 + local_res8;
          uVar9 = uVar9 - uVar13;
          if (uVar9 != 0) {
            local_res10[0] = *(uint *)(param_3 + 0x10);
            uVar8 = 0;
            if (local_res10[0] != 0) {
              for (; (local_res10[0] >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
              }
            }
            if (local_res10[0] != 0) {
              pbVar3 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar8 >> 3));
              *pbVar3 = *pbVar3 & ~('\x01' << (uVar8 & 7));
              while( true ) {
                lVar2 = *(longlong *)(param_1 + 0xff38 + (ulonglong)(uVar8 & 0xff) * 8);
                if (lVar2 != 0) {
                  LOCK();
                  piVar1 = (int *)(lVar2 + 0x38);
                  *piVar1 = *piVar1 + 1;
                  UNLOCK();
                }
                uVar8 = 0;
                if (local_res10[0] != 0) {
                  for (; (local_res10[0] >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
                  }
                }
                if (local_res10[0] == 0) break;
                pbVar3 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar8 >> 3));
                *pbVar3 = *pbVar3 & ~('\x01' << (uVar8 & 7));
              }
            }
          }
          *(undefined4 *)(param_1 + 0x98) = param_6;
        } while (uVar9 != 0);
      }
      FUN_180049350(param_1,0,0,0);
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0xff30);
    if (lVar2 != 0) {
      if (param_4 == 0) {
        FUN_180048550(param_1,param_2,param_3,*(longlong *)(param_1 + 0xff28),lVar2,
                      *(int *)(param_1 + 0x106c),*(int *)(param_1 + 0x1028),0,0,param_10);
        iVar7 = 1;
      }
      else {
        FUN_18004c0f8(param_1,param_2,(undefined8 *)(param_4 + -0x30),
                      *(longlong *)(param_1 + 0xff28),lVar2,*(int *)(param_1 + 0x106c),
                      *(int *)(param_1 + 0x1028),0,0,'\0',*(char *)(param_4 + 0x1c));
        iVar7 = *(int *)(param_4 + 0x38);
        if (iVar7 == 0) {
          iVar7 = 1;
        }
      }
      *(byte *)(param_1 + 0xf68f) =
           *(byte *)(param_1 + 0xf68f) |
           (*(uint *)(param_3 + 0x10) & *(uint *)(param_1 + 0x10180)) != *(uint *)(param_3 + 0x10);
      *(undefined4 *)(param_1 + 0x10180) = *(undefined4 *)(param_3 + 0x10);
      *(undefined1 *)(param_1 + 0x10184) = 1;
      bVar4 = FUN_1800474a0(param_1);
      if ((bVar4 != 0) && (param_7 != 0xffffffff)) {
        FUN_1800e2410(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),param_8,iVar7,param_7,
                      param_6,0);
      }
      FUN_180048450(param_1);
    }
  }
  if (param_11 != '\0') {
    FUN_1800e134c(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),
                  *(undefined8 *)(param_1 + 0xffd8));
  }
  return;
}

