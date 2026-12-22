/*
 * FUN_10084b47 at 10084b47
 * undefined FUN_10084b47(void)
 * Address ranges: 10084b47-10084e04
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10084b47(int *param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  BOOL BVar10;
  int *piVar11;
  int *piVar12;
  uint xRight;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint local_30;
  int local_2c;
  uint local_24;
  uint local_1c;
  int iStack_10;
  int aiStack_c [2];
  
  local_30 = 0;
  uVar1 = param_1[9];
  local_24 = CONCAT31(local_24._1_3_,uVar1 != 1);
  if (param_1[0x3f] == 0) {
    iVar7 = 0x1c;
    if ((&DAT_100d350c)[param_1[7]] != '\0') {
      iVar7 = 0x1f;
    }
    if (((uVar1 == 1) || (param_1[10] == 0)) ||
       (local_2c = iVar7, (uint)param_1[10] <= (uint)param_1[8])) {
      local_2c = 0;
    }
    uVar13 = param_1[10];
    if (uVar13 == 0) {
      uVar13 = param_1[8];
    }
    FUN_10081e60(param_1 + 0x3c,param_1[5],param_1[6],uVar13,uVar1,1,0x1b,iVar7,local_2c,
                 *(undefined4 *)(&DAT_100d3158 + param_1[7] * 4),
                 *(undefined4 *)(&DAT_100d3158 + param_1[7] * 4),0x1c,0,'\x01','\x01',uVar1 != 1,0);
    FUN_10082f2d(param_1);
  }
  if ((param_2 != '\0') || (*(char *)((int)param_1 + 0x3d) == '\x01')) {
    FUN_1008241e(param_1 + 0x3c,local_24,0);
  }
  iVar7 = 0x114;
  if (param_2 == '\0') {
    iVar7 = 0x108;
  }
  uVar2 = *(undefined4 *)((int)param_1 + iVar7);
  if (param_1[0x3f] != 0) {
    local_1c = 0;
    uVar13 = 0;
    uVar9 = 0;
    if (param_1[9] != 0) {
      do {
        for (uVar13 = 0; uVar13 < (uint)param_1[8]; uVar13 = uVar13 + 1) {
          cVar6 = (**(code **)(*param_1 + 4))(uVar13,local_1c,1);
          if (cVar6 != '\0') {
            local_30 = local_30 | 1 << (local_1c & 0x1f);
          }
          iVar7 = param_1[10];
          if (iVar7 == 0) {
            iVar7 = param_1[8];
          }
          iVar7 = iVar7 * local_1c + uVar13;
          iVar8 = iVar7 * 0x20;
          if (*(char *)((int)param_1 + 0x12d) != '\0') {
            uVar9 = (uint)param_1[6] >> ((byte)uVar13 & 0x1f);
            xRight = (uint)param_1[5] >> ((byte)uVar13 & 0x1f);
            if (uVar9 == 0) {
              uVar9 = 1;
            }
            if (xRight == 0) {
              xRight = 1;
            }
            SetRect((LPRECT)(param_1[0x41] + iVar8 + 0x10),0,0,xRight,uVar9);
          }
          BVar10 = IsRectEmpty((RECT *)(param_1[0x41] + iVar8 + 0x10));
          if (BVar10 == 0) {
            iVar3 = param_1[0xb];
            iVar4 = param_1[0x11];
            iVar5 = param_1[0x41];
            piVar11 = FUN_100bad8a(*(void **)(iVar4 + 0x1618),&iStack_10,param_1[0x18],0);
            piVar15 = (int *)param_1[0x15];
            iVar14 = param_1[0x49];
            piVar12 = FUN_100bad8a(*(void **)(iVar4 + 0x161c),aiStack_c,param_1[0x43],iVar7);
            FUN_1007f6b1((void *)param_1[0x38],param_1[7],uVar13,local_1c,local_1c * iVar3 + uVar13,
                         iVar7,param_1[2],*(int *)(iVar8 + 0x10 + iVar5),
                         *(int *)(iVar8 + 0x14 + iVar5),*(int *)(iVar8 + 0x18 + iVar5),
                         *(int *)(iVar8 + 0x1c + iVar5),param_1[0x3f],piVar12,iVar14,piVar15,piVar11
                        );
            SetRectEmpty((LPRECT)(param_1[0x41] + iVar8 + 0x10));
            local_30 = local_30 | 1 << (local_1c & 0x1f);
          }
        }
        uVar13 = param_1[9];
        local_1c = local_1c + 1;
        uVar9 = local_30;
      } while (local_1c < uVar13);
    }
    *(undefined1 *)((int)param_1 + 0x12d) = 0;
    if (*(char *)((int)param_1 + 0x3d) == '\x01') {
      FUN_10082301(param_1 + 0x12,param_1[8],uVar13);
      *(undefined1 *)((int)param_1 + 0x3d) = 2;
    }
    if (uVar9 != 0) {
      iVar7 = param_1[10];
      if (iVar7 == 0) {
        iVar7 = param_1[8];
      }
      FUN_1008355a(param_1,(int)(param_1 + 0x3c),uVar9,param_1[0x42],(uint)(uVar1 != 1),iVar7);
    }
  }
  return uVar2;
}

