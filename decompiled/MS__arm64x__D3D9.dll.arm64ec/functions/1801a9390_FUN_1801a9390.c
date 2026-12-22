/*
 * FUN_1801a9390 at 1801a9390
 * undefined FUN_1801a9390(void)
 * Address ranges: 1801a9390-1801a963f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a9390(longlong param_1,longlong param_2,uint param_3,int param_4,undefined4 param_5,
                  int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  if (1 < *(uint *)(param_1 + 0x38) && param_3 != 0) {
    uVar8 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar6 = (*extraout_x11)(uVar8,0);
    (*(code *)puVar5)(0x18021e000);
    uVar7 = (*extraout_x11_00)(param_1,0);
    local_68 = 0;
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar12 = 0;
      do {
        if (((1 << (ulonglong)(uVar12 & 0x1f) & param_3) != 0) &&
           (uVar11 = 1, 1 < *(uint *)(param_1 + 0x38))) {
          uVar13 = 0;
          do {
            uVar10 = uVar6 >> (ulonglong)(uVar13 & 0x1f);
            if (uVar10 == 0) {
              uVar10 = 1;
            }
            uVar1 = uVar7 >> (ulonglong)(uVar13 & 0x1f);
            if (uVar1 == 0) {
              uVar1 = 1;
            }
            uVar2 = uVar6 >> (ulonglong)(uVar11 & 0x1f);
            if (uVar2 == 0) {
              uVar2 = 1;
            }
            uVar3 = uVar7 >> (ulonglong)(uVar11 & 0x1f);
            if (uVar3 == 0) {
              uVar3 = 1;
            }
            fVar16 = 1.0;
            if (*(char *)(param_1 + 0x4c) == '\0') {
              fVar16 = 0.5;
            }
            iVar9 = param_6;
            if (param_6 == 0) {
              iVar9 = *(int *)(param_1 + 0x3c);
            }
            iVar4 = uVar11 + iVar9 * uVar12;
            FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),auStack_58,
                          *(undefined4 *)(param_2 + 0x30),iVar4);
            iVar9 = param_4;
            if (param_4 == -1) {
              iVar9 = *(int *)(param_2 + 0x2c);
            }
            FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_60,iVar9,
                          param_5);
            fVar15 = (float)uVar1;
            fVar14 = (float)uVar10;
            uVar10 = 0x100;
            if (*(char *)(param_1 + 0x4c) == '\0') {
              uVar10 = 0;
            }
            FUN_1801a3bc0(0x3efd70a4,0x3efd70a4,(float)uVar2 + 0.495,(float)uVar3 + 0.495,
                          fVar16 / fVar14,fVar16 / fVar15,(fVar14 + fVar16) / fVar14,
                          (fVar15 + fVar16) / fVar15,*(undefined8 *)(param_1 + 0x130),
                          *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),uVar11,
                          iVar4,uVar13,uVar12,iVar4 + -1,*(undefined8 *)(param_2 + 0x14),0,
                          *(undefined8 *)(param_2 + 0x14),0,0,auStack_58,&local_68,auStack_60,
                          &local_68,&local_68,*(undefined4 *)(param_2 + 0x48),0,0,
                          *(char *)(param_1 + 0x4c),(uVar10 >> 8) << 0x10 | 0x80000016,0);
            uVar11 = uVar11 + 1;
            uVar13 = uVar13 + 1;
          } while (uVar11 < *(uint *)(param_1 + 0x38));
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)(param_1 + 0x34));
    }
  }
  return;
}

