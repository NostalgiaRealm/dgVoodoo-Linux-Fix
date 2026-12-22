/*
 * FUN_180094bb8 at 180094bb8
 * undefined FUN_180094bb8(void)
 * Address ranges: 180094bb8-180094e27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180094bb8(longlong *param_1,longlong param_2,uint param_3,int param_4,undefined4 param_5,
                  int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  
  if (1 < *(uint *)(param_1 + 7) && param_3 != 0) {
    uVar5 = (**(code **)(*param_1 + 0x40))(param_1,0);
    uVar6 = (**(code **)(*param_1 + 0x48))(param_1,0);
    local_78 = 0;
    uVar10 = 0;
    if (*(int *)((longlong)param_1 + 0x34) != 0) {
      do {
        if (((1 << (ulonglong)(uVar10 & 0x1f) & param_3) != 0) &&
           (uVar9 = 1, 1 < *(uint *)(param_1 + 7))) {
          uVar11 = 0;
          do {
            uVar8 = uVar5 >> (ulonglong)(uVar11 & 0x1f);
            if (uVar8 == 0) {
              uVar8 = 1;
            }
            uVar1 = uVar6 >> (ulonglong)(uVar11 & 0x1f);
            if (uVar1 == 0) {
              uVar1 = 1;
            }
            uVar2 = uVar5 >> (ulonglong)(uVar9 & 0x1f);
            if (uVar2 == 0) {
              uVar2 = 1;
            }
            uVar3 = uVar6 >> (ulonglong)(uVar9 & 0x1f);
            if (uVar3 == 0) {
              uVar3 = 1;
            }
            fVar12 = 1.0;
            if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
              fVar12 = 0.5;
            }
            iVar7 = param_6;
            if (param_6 == 0) {
              iVar7 = *(int *)((longlong)param_1 + 0x3c);
            }
            iVar4 = uVar9 + iVar7 * uVar10;
            FUN_1800e3900(*(undefined8 *)(param_1[0xb] + 0x1978),auStack_68,
                          *(undefined4 *)(param_2 + 0x30),iVar4);
            iVar7 = param_4;
            if (param_4 == -1) {
              iVar7 = *(int *)(param_2 + 0x2c);
            }
            FUN_1800e3900(*(undefined8 *)(param_1[0xb] + 0x1970),auStack_70,iVar7,param_5);
            fVar14 = (float)uVar1;
            fVar13 = (float)uVar8;
            uVar8 = 0x100;
            if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
              uVar8 = 0;
            }
            FUN_18008f9c0(0x3efd70a4,0x3efd70a4,(float)uVar2 + 0.495,(float)uVar3 + 0.495,
                          fVar12 / fVar13,fVar12 / fVar14,(fVar13 + fVar12) / fVar13,
                          (fVar14 + fVar12) / fVar14,param_1[0x26],
                          *(undefined4 *)((longlong)param_1 + 0x2c),
                          *(undefined4 *)((longlong)param_1 + 0x2c),uVar9,iVar4,uVar11,uVar10,
                          iVar4 + -1,*(undefined8 *)(param_2 + 0x14),0,
                          *(undefined8 *)(param_2 + 0x14),0,0,auStack_68,&local_78,auStack_70,
                          &local_78,&local_78,*(undefined4 *)(param_2 + 0x48),0,0,
                          *(char *)((longlong)param_1 + 0x4c),(uVar8 >> 8) << 0x10 | 0x80000016,0);
            uVar9 = uVar9 + 1;
            uVar11 = uVar11 + 1;
          } while (uVar9 < *(uint *)(param_1 + 7));
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)((longlong)param_1 + 0x34));
    }
  }
  return;
}

