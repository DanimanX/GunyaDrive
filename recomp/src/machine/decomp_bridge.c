/* GunyaDrive recomp: gradual substitution bridge for portable decompiled C functions
 * from ../src/core/.
 *
 * Each entry in fh_decomp_overrides[] replaces the statically recompiled basic block at its
 * Saturn address with hand-ported C derived from the verified SH-2 decompilation in ../src.
 * Under `fhrun --verify`, every override is checked instruction-for-instruction and
 * cycle-for-cycle against the SH-2 interpreter (0 divergences). */
#include "native.h"
#include "sh2_ops.h"

const fh_native_block_t fh_decomp_overrides[] = {
    { 0u, 0, 0, NULL },
};

const int fh_decomp_override_count = 0;
