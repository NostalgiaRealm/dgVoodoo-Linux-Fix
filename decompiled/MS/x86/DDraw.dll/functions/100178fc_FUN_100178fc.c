/*
 * FUN_100178fc at 100178fc
 * int __fastcall FUN_100178fc(int * param_1)
 * Address ranges: 100178fc-10017b75
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_100178fc(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint yBottom;
  BOOL BVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint xRight;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int *local_10;
  int local_c;
  uint local_8;
  
  local_24 = param_1[9];
  local_8 = 0;
  local_20 = CONCAT31(local_20._1_3_,local_24 != 1);
  local_10 = param_1;
  if (param_1[0x3f] == 0) {
    iVar3 = 0x1c;
    if ((&DAT_100629cc)[param_1[7]] != '\0') {
      iVar3 = 0x1f;
    }
    if (((local_24 == 1) || (param_1[10] == 0)) ||
       (local_c = iVar3, (uint)param_1[10] <= (uint)param_1[8])) {
      local_c = 0;
    }
    uVar7 = param_1[10];
    if (uVar7 == 0) {
      uVar7 = param_1[8];
    }
    FUN_10014eb2(param_1 + 0x3c,param_1[5],param_1[6],uVar7,local_24,1,0x1b,iVar3,local_c,
                 *(undefined4 *)(&DAT_10062740 + param_1[7] * 4),
                 *(undefined4 *)(&DAT_10062740 + param_1[7] * 4),0x1c,0,'\x01','\x01',local_24 != 1,
                 0);
    FUN_10015cce(param_1);
  }
  local_20 = param_1[0x42];
  if (param_1[0x3f] != 0) {
    local_1c = 0;
    uVar7 = 0;
    uVar9 = 0;
    if (param_1[9] != 0) {
      do {
        local_18 = 0;
        uVar9 = local_1c;
        if (param_1[8] != 0) {
          do {
            uVar7 = local_18;
            cVar2 = (**(code **)(*param_1 + 4))(local_18,uVar9,1);
            if (cVar2 != '\0') {
              local_8 = local_8 | 1 << (uVar9 & 0x1f);
            }
            iVar3 = param_1[10];
            if (iVar3 == 0) {
              iVar3 = param_1[8];
            }
            local_14 = iVar3 * uVar9 + uVar7;
            local_c = local_14 * 0x20;
            if (*(char *)((int)param_1 + 0x12d) != '\0') {
              yBottom = (uint)param_1[6] >> ((byte)uVar7 & 0x1f);
              xRight = (uint)param_1[5] >> ((byte)uVar7 & 0x1f);
              if (yBottom == 0) {
                yBottom = 1;
              }
              if (xRight == 0) {
                xRight = 1;
              }
              SetRect((LPRECT)(param_1[0x41] + local_c + 0x10),0,0,xRight,yBottom);
            }
            BVar4 = IsRectEmpty((RECT *)(param_1[0x41] + local_c + 0x10));
            if (BVar4 == 0) {
              iVar3 = param_1[0x11];
              iVar8 = uVar9 * param_1[0xb] + uVar7;
              iVar1 = local_10[0x41];
              piVar5 = FUN_1004c1a7(*(void **)(iVar3 + 0x1618),&local_28,local_10[0x18],0);
              piVar11 = (int *)local_10[0x15];
              iVar10 = local_10[0x49];
              piVar6 = FUN_1004c1a7(*(void **)(iVar3 + 0x161c),&local_2c,local_10[0x43],local_14);
              param_1 = local_10;
              uVar7 = local_18;
              uVar9 = local_1c;
              FUN_100122a6((void *)local_10[0x38],local_10[7],local_18,local_1c,iVar8,local_14,
                           local_10[2],*(int *)(local_c + 0x10 + iVar1),
                           *(int *)(local_c + 0x14 + iVar1),*(int *)(local_c + 0x18 + iVar1),
                           *(int *)(local_c + 0x1c + iVar1),local_10[0x3f],piVar6,iVar10,piVar11,
                           piVar5);
              SetRectEmpty((LPRECT)(param_1[0x41] + local_c + 0x10));
              local_8 = local_8 | 1 << (uVar9 & 0x1f);
            }
            local_18 = uVar7 + 1;
          } while (local_18 < (uint)param_1[8]);
        }
        uVar7 = param_1[9];
        local_1c = uVar9 + 1;
        uVar9 = local_8;
      } while (local_1c < uVar7);
    }
    *(undefined1 *)((int)param_1 + 0x12d) = 0;
    if (*(char *)((int)param_1 + 0x3d) == '\x01') {
      FUN_1001533c(param_1 + 0x12,param_1[8],uVar7);
      *(undefined1 *)((int)param_1 + 0x3d) = 2;
    }
    if (uVar9 != 0) {
      iVar3 = param_1[10];
      if (iVar3 == 0) {
        iVar3 = param_1[8];
      }
      FUN_10016338(param_1,(int)(param_1 + 0x3c),uVar9,param_1[0x42],(uint)(local_24 != 1),iVar3);
    }
  }
  return local_20;
}

